/* Engine Shard B - 100.0% match */
class FArchive {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive& operator<<(unsigned int& V);
    virtual FArchive& operator<<(int& V);
    __declspec(dllimport) int Ver();
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* V, int Length);
};
struct S {
    int a;
    unsigned int b;
    int c;
};
extern "C" void __cdecl func_104F2E10(FArchive& Ar, S& s) {
    if (Ar.Ver() < 0x70) {
        s.c = 0;
        Ar.ByteOrderSerialize(&s.a, 4);
        Ar << s.b;
    } else {
        Ar.ByteOrderSerialize(&s.a, 4);
        Ar << s.b << s.c;
    }
}
