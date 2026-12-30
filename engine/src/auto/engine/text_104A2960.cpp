class FString {
public:
    __declspec(dllimport) FString& operator+=(const wchar_t* Str);
};
struct S { char p[4]; FString Str; };
extern "C" void __fastcall func_104A2960(S* self, int edx, const wchar_t* Str, int Unused) {
    self->Str += Str;
}
