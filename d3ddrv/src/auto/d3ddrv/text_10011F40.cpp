// --- repacked from src/auto/d3ddrv/w4_10011F40.cpp (0x10011F40) ---
class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    __declspec(dllimport) FArray(int InNum, int ElementSize);
    __declspec(dllimport) int Add(int Count, int ElementSize);
    __declspec(dllimport) ~FArray();
};
struct FArrPtr : FArray {
    FArrPtr(const FArrPtr& Other);
};
FArrPtr::FArrPtr(const FArrPtr& Other) : FArray(Other.ArrayNum, sizeof(void*)) {
    ArrayNum = 0;
    for (int i = 0; i < Other.ArrayNum; i++) {
        int idx = Add(1, sizeof(void*));
        void** dst = (void**)Data + idx;
        if (dst) {
            *dst = ((void**)Other.Data)[i];
        }
    }
}

// --- repacked from src/auto/d3ddrv/w4_10011FD0.cpp (0x10011FD0) ---
struct FElem42C {
    int W[0x42C / 4];
};
struct FArr42C : FArray {
    FArr42C(const FArr42C& Other);
};
FArr42C::FArr42C(const FArr42C& Other) : FArray(Other.ArrayNum, sizeof(FElem42C)) {
    ArrayNum = 0;
    for (int i = 0; i < Other.ArrayNum; i++) {
        int idx = Add(1, sizeof(FElem42C));
        FElem42C* dst = (FElem42C*)Data + idx;
        if (dst) {
            *dst = ((FElem42C*)Other.Data)[i];
        }
    }
}

// --- repacked from src/auto/d3ddrv/w4_10012090.cpp (0x10012090) ---
struct FElem16 {
    float V[4];
};
struct FArr16 : FArray {
    FArr16(const FArr16& Other);
};
FArr16::FArr16(const FArr16& Other) : FArray(Other.ArrayNum, sizeof(FElem16)) {
    ArrayNum = 0;
    for (int i = 0; i < Other.ArrayNum; i++) {
        int idx = Add(1, sizeof(FElem16));
        FElem16* dst = (FElem16*)Data + idx;
        if (dst) {
            *dst = ((FElem16*)Other.Data)[i];
        }
    }
}

// --- repacked from src/auto/d3ddrv/w4_10012260.cpp (0x10012260) ---
struct FMat4 {
    float M[4][4];
};
class FSphere {
public:
    float X, Y, Z, W;
    __declspec(dllimport) FSphere(const FSphere&);
};
struct F16B {
    float V[4];
};
struct FMatrixSub {
    FMat4 M;
    FMatrixSub(const FMatrixSub& o) : M(o.M) {}
    ~FMatrixSub();
};
struct FState12260 {
    int F00, F04, F08, F0C;
    int F10, F14, F18, F1C;
    int F20, F24, F28, F2C;
    int F30, F34;
    FMatrixSub M38;       // 0x38
    FMatrixSub M78;       // 0x78
    FMatrixSub MB8;       // 0xB8
    int FF8;              // 0xF8
    FMat4 MFC;            // 0xFC
    FMat4 M13C;           // 0x13C
    int F17C, F180, F184, F188, F18C;
    int F190, F194, F198, F19C, F1A0;
    FSphere Sph1A4;       // 0x1A4
    int F1B4;             // 0x1B4
    int Words[0xD0];      // 0x1B8..0x4F7
    F16B Q4F8, Q508;      // 0x4F8..0x517
    int F518, F51C, F520, F524, F528;
    F16B Q52C, Q53C;      // 0x52C..0x54B
    int F54C, F550;       // 0x54C..0x553
};
void* operator new(unsigned int, void* p) { return p; }
void CopyForce12260(FState12260* Dst, const FState12260* Src) {
    new (Dst) FState12260(*Src);
}
