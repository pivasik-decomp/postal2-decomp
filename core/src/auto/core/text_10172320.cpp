struct FLinker {
    unsigned char Pad[0xA4];
    struct FInner {
        virtual void Dummy0(); virtual void Dummy1(); virtual void Dummy2(); virtual void Dummy3();
        virtual void Dummy4(); virtual void Dummy5(); virtual void Dummy6(); virtual void Dummy7();
        virtual int Compare(const void* S);
    } Inner;
};
extern FLinker* GLinker;
extern "C" int __cdecl func_10172320(const void* A, const void* B) {
    return GLinker->Inner.Compare(B) - GLinker->Inner.Compare(A);
}
