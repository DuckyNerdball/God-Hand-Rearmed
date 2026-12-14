// Dear ImGui's OpenGL ES 3 backend for the overlays when the new renderer runs on OpenGL ES (host_ui.cpp; the swap's step 5,
// the tech deck's swap-plan.md "Step 5: GLES built, stages 1-2", item 4). imgui_impl_opengl3.cpp is compiled here with its GL
// calls renamed to pointers taken from the current context (SDL_GL_GetProcAddress), as gpu_gles.cpp takes its own: GHR never
// links OpenGL ES (on Windows ANGLE's DLLs are loaded only when OpenGL ES is used).
#include "kamite/render/ui/imgui_gl.h"

#if defined(KAMITE_HAS_HOST_UI) && KAMITE_GLES

#include <SDL3/SDL.h>

#define GL_GLES_PROTOTYPES 0 // the functions come from the context
#include <GLES3/gl3.h>       // thirdparty/khronos

// imgui_impl_opengl3.cpp's OpenGL ES 3.0 calls (its ES 3 path; the compiler lists any it adds: GL_GLES_PROTOTYPES 0 declares none)
#define KAMITE_IMGUI_GL(X) \
	X(PFNGLACTIVETEXTUREPROC, glActiveTexture) \
	X(PFNGLATTACHSHADERPROC, glAttachShader) \
	X(PFNGLBINDBUFFERPROC, glBindBuffer) \
	X(PFNGLBINDSAMPLERPROC, glBindSampler) \
	X(PFNGLBINDTEXTUREPROC, glBindTexture) \
	X(PFNGLBINDVERTEXARRAYPROC, glBindVertexArray) \
	X(PFNGLBLENDEQUATIONPROC, glBlendEquation) \
	X(PFNGLBLENDEQUATIONSEPARATEPROC, glBlendEquationSeparate) \
	X(PFNGLBLENDFUNCSEPARATEPROC, glBlendFuncSeparate) \
	X(PFNGLBUFFERDATAPROC, glBufferData) \
	X(PFNGLBUFFERSUBDATAPROC, glBufferSubData) \
	X(PFNGLCLEARPROC, glClear) \
	X(PFNGLCLEARCOLORPROC, glClearColor) \
	X(PFNGLCOMPILESHADERPROC, glCompileShader) \
	X(PFNGLCREATEPROGRAMPROC, glCreateProgram) \
	X(PFNGLCREATESHADERPROC, glCreateShader) \
	X(PFNGLDELETEBUFFERSPROC, glDeleteBuffers) \
	X(PFNGLDELETEPROGRAMPROC, glDeleteProgram) \
	X(PFNGLDELETESHADERPROC, glDeleteShader) \
	X(PFNGLDELETETEXTURESPROC, glDeleteTextures) \
	X(PFNGLDELETEVERTEXARRAYSPROC, glDeleteVertexArrays) \
	X(PFNGLDETACHSHADERPROC, glDetachShader) \
	X(PFNGLDISABLEPROC, glDisable) \
	X(PFNGLDRAWELEMENTSPROC, glDrawElements) \
	X(PFNGLENABLEPROC, glEnable) \
	X(PFNGLENABLEVERTEXATTRIBARRAYPROC, glEnableVertexAttribArray) \
	X(PFNGLGENBUFFERSPROC, glGenBuffers) \
	X(PFNGLGENTEXTURESPROC, glGenTextures) \
	X(PFNGLGENVERTEXARRAYSPROC, glGenVertexArrays) \
	X(PFNGLGETATTRIBLOCATIONPROC, glGetAttribLocation) \
	X(PFNGLGETINTEGERVPROC, glGetIntegerv) \
	X(PFNGLGETPROGRAMINFOLOGPROC, glGetProgramInfoLog) \
	X(PFNGLGETPROGRAMIVPROC, glGetProgramiv) \
	X(PFNGLGETSHADERINFOLOGPROC, glGetShaderInfoLog) \
	X(PFNGLGETSHADERIVPROC, glGetShaderiv) \
	X(PFNGLGETSTRINGPROC, glGetString) \
	X(PFNGLGETUNIFORMLOCATIONPROC, glGetUniformLocation) \
	X(PFNGLISENABLEDPROC, glIsEnabled) \
	X(PFNGLISPROGRAMPROC, glIsProgram) \
	X(PFNGLLINKPROGRAMPROC, glLinkProgram) \
	X(PFNGLPIXELSTOREIPROC, glPixelStorei) \
	X(PFNGLSCISSORPROC, glScissor) \
	X(PFNGLSHADERSOURCEPROC, glShaderSource) \
	X(PFNGLTEXIMAGE2DPROC, glTexImage2D) \
	X(PFNGLTEXPARAMETERIPROC, glTexParameteri) \
	X(PFNGLTEXSUBIMAGE2DPROC, glTexSubImage2D) \
	X(PFNGLUNIFORM1IPROC, glUniform1i) \
	X(PFNGLUNIFORMMATRIX4FVPROC, glUniformMatrix4fv) \
	X(PFNGLUSEPROGRAMPROC, glUseProgram) \
	X(PFNGLVERTEXATTRIBPOINTERPROC, glVertexAttribPointer) \
	X(PFNGLVIEWPORTPROC, glViewport) \

#define X(type, name) static type kamite_imgl_##name = nullptr;
KAMITE_IMGUI_GL(X)
#undef X

#define glActiveTexture kamite_imgl_glActiveTexture
#define glAttachShader kamite_imgl_glAttachShader
#define glBindBuffer kamite_imgl_glBindBuffer
#define glBindSampler kamite_imgl_glBindSampler
#define glBindTexture kamite_imgl_glBindTexture
#define glBindVertexArray kamite_imgl_glBindVertexArray
#define glBlendEquation kamite_imgl_glBlendEquation
#define glBlendEquationSeparate kamite_imgl_glBlendEquationSeparate
#define glBlendFuncSeparate kamite_imgl_glBlendFuncSeparate
#define glBufferData kamite_imgl_glBufferData
#define glBufferSubData kamite_imgl_glBufferSubData
#define glClear kamite_imgl_glClear
#define glClearColor kamite_imgl_glClearColor
#define glCompileShader kamite_imgl_glCompileShader
#define glCreateProgram kamite_imgl_glCreateProgram
#define glCreateShader kamite_imgl_glCreateShader
#define glDeleteBuffers kamite_imgl_glDeleteBuffers
#define glDeleteProgram kamite_imgl_glDeleteProgram
#define glDeleteShader kamite_imgl_glDeleteShader
#define glDeleteTextures kamite_imgl_glDeleteTextures
#define glDeleteVertexArrays kamite_imgl_glDeleteVertexArrays
#define glDetachShader kamite_imgl_glDetachShader
#define glDisable kamite_imgl_glDisable
#define glDrawElements kamite_imgl_glDrawElements
#define glEnable kamite_imgl_glEnable
#define glEnableVertexAttribArray kamite_imgl_glEnableVertexAttribArray
#define glGenBuffers kamite_imgl_glGenBuffers
#define glGenTextures kamite_imgl_glGenTextures
#define glGenVertexArrays kamite_imgl_glGenVertexArrays
#define glGetAttribLocation kamite_imgl_glGetAttribLocation
#define glGetIntegerv kamite_imgl_glGetIntegerv
#define glGetProgramInfoLog kamite_imgl_glGetProgramInfoLog
#define glGetProgramiv kamite_imgl_glGetProgramiv
#define glGetShaderInfoLog kamite_imgl_glGetShaderInfoLog
#define glGetShaderiv kamite_imgl_glGetShaderiv
#define glGetString kamite_imgl_glGetString
#define glGetUniformLocation kamite_imgl_glGetUniformLocation
#define glIsEnabled kamite_imgl_glIsEnabled
#define glIsProgram kamite_imgl_glIsProgram
#define glLinkProgram kamite_imgl_glLinkProgram
#define glPixelStorei kamite_imgl_glPixelStorei
#define glScissor kamite_imgl_glScissor
#define glShaderSource kamite_imgl_glShaderSource
#define glTexImage2D kamite_imgl_glTexImage2D
#define glTexParameteri kamite_imgl_glTexParameteri
#define glTexSubImage2D kamite_imgl_glTexSubImage2D
#define glUniform1i kamite_imgl_glUniform1i
#define glUniformMatrix4fv kamite_imgl_glUniformMatrix4fv
#define glUseProgram kamite_imgl_glUseProgram
#define glVertexAttribPointer kamite_imgl_glVertexAttribPointer
#define glViewport kamite_imgl_glViewport

#define IMGUI_IMPL_OPENGL_ES3
#include "imgui_impl_opengl3.cpp"

namespace kamite::imgui_gl
{
	bool Load()
	{
		bool ok = true;
#define X(type, name) \
	if (!(kamite_imgl_##name = reinterpret_cast<type>(SDL_GL_GetProcAddress(#name)))) \
		ok = false;
		KAMITE_IMGUI_GL(X)
#undef X
		return ok;
	}
} // namespace kamite::imgui_gl

#endif
