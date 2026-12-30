struct FPackage {
    unsigned char Pad[0x1C];
    const wchar_t* Name;
};
struct FLinker {
    unsigned char Pad[0xA4];
    struct FInner {
        virtual void Dummy0(); virtual void Dummy1(); virtual void Dummy2(); virtual void Dummy3();
        virtual void Dummy4(); virtual void Dummy5(); virtual void Dummy6(); virtual void Dummy7();
        virtual void Dummy8();
        virtual int Compare(const wchar_t* S);
    } Inner;
};
extern FLinker* GLinker;
extern "C" int __cdecl func_10172280(const FPackage* A, const FPackage* B) {
    return GLinker->Inner.Compare(B->Name) - GLinker->Inner.Compare(A->Name);
}
