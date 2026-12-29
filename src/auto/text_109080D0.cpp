
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
class FOutputDeviceError : public FOutputDevice {};
extern __declspec(dllimport) FOutputDeviceError* GError;
__declspec(dllimport) const wchar_t* LocalizeError(const char* Key, const wchar_t* Section, const wchar_t* Filename);
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void*, unsigned long, unsigned long, unsigned long);
extern const char StrOOM[];
extern const wchar_t StrCore[];

class MyMem {
public:
    void* AllocPage() {
        void* p = VirtualAlloc(0, 0x2000, 0x1000, 4);
        if (!p)
            GError->Logf(LocalizeError(StrOOM, StrCore, 0));
        return p;
    }
};
void* force_80d0(MyMem* m) { return m->AllocPage(); }
