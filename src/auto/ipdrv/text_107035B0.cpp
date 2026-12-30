__declspec(dllimport) const char* appToAnsi(const wchar_t* Str, char* ACh);
extern "C" unsigned long __stdcall WSOCK32_10(const char* cp);
extern "C" unsigned long __stdcall WSOCK32_14(unsigned long netlong);
struct FIpAddr {
    unsigned long Addr;
    int Port;
};
extern "C" FIpAddr* __fastcall func_107035B0(FIpAddr* self, int, const wchar_t* Str, int Port) {
    self->Addr = WSOCK32_14(WSOCK32_10(appToAnsi(Str, 0)));
    self->Port = Port;
    return self;
}
