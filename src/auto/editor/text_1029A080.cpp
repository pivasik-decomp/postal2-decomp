/* 1 function from 0x1029A080 to 0x1029A2A4, found by Ghidra. */
#include "common.h"


class FVector {public:float X,Y,Z;};
class FPoly; extern "C" FPoly* (__thiscall* _imp__FPoly_Ctor)(FPoly*);
class FPoly {
public:
    char pad0[0xc]; FVector Normal; char pad18[0x18]; FVector Base;
    char pad3c[0xc4]; int NumVertices; int pad104; unsigned int PolyFlags; char pad10c[0x3c];
    __forceinline FPoly(){_imp__FPoly_Ctor(this);}
    __declspec(dllimport) void SplitInHalf(FPoly*);
    __declspec(dllimport) int SplitWithPlane(const FVector&,const FVector&,FPoly*,FPoly*,int) const;
    __declspec(dllimport) void Reverse();
};
class FMemStack {public: __declspec(dllimport) unsigned char* PushBytes(int,int);};
extern __declspec(dllimport) FMemStack GMem;
enum EName {NAME_Poly=0x2f8};
class FOutputDevice {public: __declspec(dllimport) void Logf(EName,const wchar_t*,...);};
extern __declspec(dllimport) FOutputDevice* GLog;
extern const wchar_t D_102DBD04[],D_102DBD4C[];
inline void* operator new(unsigned int, FMemStack& s) {return s.PushBytes(0x148,8);}
extern "C" void D_10201B95(void*,FPoly**,FPoly**,FPoly**,int,int,int*,int*,FPoly);
extern "C" void func_1029A080(void* model,FPoly** planes,FPoly** backs,FPoly** fronts,int i,int count,int* nback,int* nfront,FPoly poly) {
    FPoly front,back;
    for (;i<count;++i) {
        if(poly.NumVertices>=14) {
            FPoly other;
            poly.SplitInHalf(&other);
            D_10201B95(model,planes,backs,fronts,i,count,nback,nfront,other);
        }
        switch(poly.SplitWithPlane(planes[i]->Base,planes[i]->Normal,&front,&back,0)) {
            case 0: GLog->Logf(NAME_Poly,D_102DBD04); break;
            case 1: GLog->Logf(NAME_Poly,D_102DBD4C); return;
            case 3: poly=back;break;
        }
    }
    FPoly* allocated=(FPoly*)operator new(sizeof(FPoly),GMem); FPoly* reversed=allocated?_imp__FPoly_Ctor(allocated):0;
    *reversed=poly;
    reversed->Reverse();
    reversed->PolyFlags|=0x40000000;
    backs[(*nback)++]=reversed;
    FPoly* allocated2=(FPoly*)operator new(sizeof(FPoly),GMem); FPoly* same=allocated2?_imp__FPoly_Ctor(allocated2):0;
    *same=poly;
    fronts[(*nfront)++]=same;
}
