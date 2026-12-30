extern "C" unsigned int __cdecl strlen(const char* Str);
#pragma intrinsic(strlen)
unsigned int __cdecl func_105B31C0(const char* Str) {
    if (*Str == 0) return 0;
    return strlen(Str);
}
