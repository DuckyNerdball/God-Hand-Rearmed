// link_es: every GLSL ES file given compiled on a real OpenGL ES 3.0 context (EGL, Mesa surfaceless), then every
// vertex x fragment pair linked; prints compile errors and, per fragment shader, the vertex shaders it links with.
// cc -O1 link_es.c -o link_es -lEGL -lGLESv2 ; ./link_es <dir with *.vert / *.frag> [ext]  (LOG=<vertex name part>: its link logs)
// The .vert / .frag: gpu_shaderc's <GLSL ES folder> files (<name>.es) without their two comment lines.
#include <EGL/egl.h>
#include <EGL/eglext.h>
#include <GLES3/gl3.h>
#include <dirent.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
static char* slurp(const char* p){FILE*f=fopen(p,"rb");fseek(f,0,2);long n=ftell(f);rewind(f);char*b=malloc(n+1);if(fread(b,1,n,f)!=(size_t)n)n=0;b[n]=0;fclose(f);return b;}
int main(int c,char**v){
  PFNEGLGETPLATFORMDISPLAYEXTPROC gpd=(void*)eglGetProcAddress("eglGetPlatformDisplayEXT");
  EGLDisplay d=gpd(EGL_PLATFORM_SURFACELESS_MESA,EGL_DEFAULT_DISPLAY,NULL);
  if(!eglInitialize(d,0,0)){puts("no egl");return 1;}
  eglBindAPI(EGL_OPENGL_ES_API);
  EGLint ca[]={EGL_RENDERABLE_TYPE,EGL_OPENGL_ES3_BIT,EGL_NONE};EGLConfig cfg;EGLint n;eglChooseConfig(d,ca,&cfg,1,&n);
  EGLint xa[]={EGL_CONTEXT_MAJOR_VERSION,3,EGL_CONTEXT_MINOR_VERSION,0,EGL_NONE};
  EGLContext ctx=eglCreateContext(d,n?cfg:EGL_NO_CONFIG_KHR,EGL_NO_CONTEXT,xa);
  if(!eglMakeCurrent(d,EGL_NO_SURFACE,EGL_NO_SURFACE,ctx)){puts("no ctx");return 1;}
  printf("%s | %s\n",glGetString(GL_VERSION),glGetString(GL_RENDERER));
  if(c>2&&!strcmp(v[2],"ext")){printf("%s\n",glGetString(GL_EXTENSIONS));}
  char*names[256];GLuint sh[256];int isv[256],k=0;DIR*dir=opendir(v[1]);struct dirent*e;
  while((e=readdir(dir))){int l=strlen(e->d_name);if(l<5)continue;int vert=!strcmp(e->d_name+l-5,".vert");int frag=!strcmp(e->d_name+l-5,".frag");if(!vert&&!frag)continue;
    char p[512];snprintf(p,512,"%s/%s",v[1],e->d_name);char*src=slurp(p);GLuint s=glCreateShader(vert?GL_VERTEX_SHADER:GL_FRAGMENT_SHADER);
    glShaderSource(s,1,(const char**)&src,0);glCompileShader(s);GLint ok;glGetShaderiv(s,GL_COMPILE_STATUS,&ok);
    if(!ok){char log[4096];glGetShaderInfoLog(s,4096,0,log);printf("COMPILE FAIL %s: %s\n",e->d_name,log);continue;}
    names[k]=strdup(e->d_name);sh[k]=s;isv[k]=vert;k++;}
  int fails=0;
  for(int f=0;f<k;f++){if(isv[f])continue;printf("%s:",names[f]);
    for(int x=0;x<k;x++){if(!isv[x])continue;GLuint p=glCreateProgram();glAttachShader(p,sh[x]);glAttachShader(p,sh[f]);glLinkProgram(p);GLint ok;glGetProgramiv(p,GL_LINK_STATUS,&ok);
      if(ok)printf(" %s",names[x]); else if(getenv("LOG")&&strstr(names[x],getenv("LOG"))){char l[4096];glGetProgramInfoLog(p,4096,0,l);printf(" [%s: %s]",names[x],l);}glDeleteProgram(p);}
    printf("\n");}
  return fails;}
