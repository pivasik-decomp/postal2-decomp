extern void* GError;
extern void __cdecl Logf(void* Log, const wchar_t* Fmt, ...);
void __cdecl ErrorStub() {
    Logf(GError, L"Error: %s", L"Unsupported");
}
