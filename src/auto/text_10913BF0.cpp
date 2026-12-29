
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
class FOutputDeviceError : public FOutputDevice {};
extern __declspec(dllimport) FOutputDeviceError* GError;
__declspec(dllimport) const wchar_t* LocalizeError(const char* Key, const wchar_t* Section, const wchar_t* Filename);
extern const char StrKey[];
extern const wchar_t StrCore[];

class MyClass {
public:
    void Fail() {
        GError->Logf(LocalizeError(StrKey, StrCore, 0));
    }
};
void force_3bf0(MyClass* c) { c->Fail(); }
