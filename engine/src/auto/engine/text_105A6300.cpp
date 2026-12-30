// --- repacked from src/auto/engine/text_105A6EE0.cpp (0x105A6EE0) ---
template<class T> inline T Min(const T A, const T B) { return (A <= B) ? A : B; }
struct Ar105A6EE0 {
    virtual void v0();
    virtual void Serialize(void* V, int Len);
};
void __stdcall func_105A6EE0(Ar105A6EE0& Ar, unsigned char Val, unsigned char Count) {
    int n = Min((int)Count, 5);
    for (int i = n; i > 0; --i) {
        Ar.Serialize(&Val, 1);
    }
    if (Count >= 5) {
        Ar.Serialize(&Count, 1);
    }
}
