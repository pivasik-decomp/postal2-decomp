extern "C" __declspec(dllimport) int __cdecl _vsnprintf(char* buf, unsigned int count, const char* fmt, char* ap);
struct Fmt { const char* s; };
extern "C" int __cdecl func_1013A0B0(char* buf, unsigned int count, const char** fmtPtr) {
    return _vsnprintf(buf, count, *fmtPtr, (char*)(fmtPtr + 1));
}
