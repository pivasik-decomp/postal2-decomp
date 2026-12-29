class __declspec(dllimport) FString {
public:
    const wchar_t* operator*() const;
};
__declspec(dllimport) void __cdecl appClipboardCopy(const wchar_t* Str);
struct Obj {
    char pad[0x268];
    FString s;
    void func_1100F0F0();
};
void Obj::func_1100F0F0() {
    appClipboardCopy(*s);
}
