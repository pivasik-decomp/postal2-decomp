extern void* GError;
extern void __cdecl Logf(void* Log, const wchar_t* Fmt);
int __stdcall ErrorRet0(int, int, int) {
    Logf(GError, L"Unsupported");
    return 0;
}
