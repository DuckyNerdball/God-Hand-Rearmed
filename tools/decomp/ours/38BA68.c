// The decomp's C, with the count in 64 bits, as the library's streamsize is.
extern long long _IO_padn(void *stream, int pad);

long long func_0038BA68(void *stream, int pad) {
    return _IO_padn(stream, (char)pad);
}
