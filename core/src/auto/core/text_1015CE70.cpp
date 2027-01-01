// --- repacked from src/auto/core/w254_func_1015CE70.cpp (0x1015CE70) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
    FArray() : Data(0), ArrayNum(0), ArrayMax(0) {}
};
struct TArr : FArray {
    TArr() : FArray() {}
};
struct Obj1015CE70 {
    TArr a;
    Obj1015CE70();
};
Obj1015CE70::Obj1015CE70() : a() {}

// --- repacked from src/auto/core/w254_func_1015D0C0.cpp (0x1015D0C0) ---
typedef unsigned short TCHAR;
typedef int INT;

extern "C" TCHAR D_101A0014[];
extern "C" TCHAR D_101A76C0[];
extern "C" void __cdecl func_101662E0(const TCHAR* Fmt, ...);

struct FInterpCurvePoint {
    float InVal;
    float OutVal;
    FInterpCurvePoint() {}
    FInterpCurvePoint(float In, float Out) : InVal(In), OutVal(Out) {}
};

struct FInterpCurve {
    FInterpCurvePoint* Data;
    INT ArrayNum;
    INT ArrayMax;
    void __thiscall Insert(INT Index, INT Count);
    void __thiscall AddPoint(float InVal, float OutVal);
};

void FInterpCurve::AddPoint(float InVal, float OutVal) {
    try {
        INT i = 0;
        for (i = 0; i < ArrayNum && Data[i].InVal < InVal; i++);
        Insert(i, 1);
        Data[i] = FInterpCurvePoint(InVal, OutVal);
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101A76C0);
        throw;
    }
}
