extern "C" __declspec(dllimport) int __cdecl _vsnwprintf(wchar_t* buf, unsigned int count, const wchar_t* fmt, char* ap);
extern "C" int __cdecl func_1013A490(wchar_t* buf, const wchar_t* fmt, ...) {
    char* ap = (char*)(&fmt + 1);
    return _vsnwprintf(buf, 0x400, fmt, ap);
}
