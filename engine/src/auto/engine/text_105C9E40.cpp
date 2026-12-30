// --- repacked from src/auto/engine/text_105CA4F0.cpp (0x105CA4F0) ---
__declspec(dllimport) unsigned char __cdecl appCeilLogTwo(unsigned long Arg);

class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};

template<class T>
class TArray : public FArray {
public:
    T& operator()(int i) { return ((T*)Data)[i]; }
};

struct Elem28 {
    char pad0[0x1c];
    int Field1C;
    char pad20[0x08];
    Elem28(int A, int B, int C);
};

extern "C" void __cdecl func_10469380(int A, int B, int C);

struct ObjC684 {
    char pad0[0x40];
    int Width;
    int Height;
    char pad48[0x60];
    TArray<Elem28> Arr;
};

extern ObjC684* D_1093C684;
extern int D_1093C688;

template<class T> inline void* operator new(unsigned int, TArray<T>& Array) {
    int Index = Array.Add(1, sizeof(T));
    return (T*)Array.Data + Index;
}

extern "C" int __cdecl func_105CA4F0(int A, int Level, int C) {
    if (D_1093C684 && Level < D_1093C688) {
        int W = appCeilLogTwo(D_1093C684->Width >> Level);
        int H = appCeilLogTwo(D_1093C684->Height >> Level);
        new (D_1093C684->Arr) Elem28(W, H, C);
        func_10469380(D_1093C684->Arr(Level).Field1C, A, C);
    }
    return 0;
}
