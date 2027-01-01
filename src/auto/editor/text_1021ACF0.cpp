#include "common.h"
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102BCD04[];

struct FVector { float X, Y, Z; FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {} };
inline void* operator new(unsigned int, void* p) { return p; }
struct FFrame;
struct UObject {};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];

struct FFrame {
    char pad0[0x08];
    UObject* Object;
    unsigned char* Code;
    __forceinline void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};
extern "C" void* __cdecl D_1020371F(int Size, void* Arr);

struct UMyObj {
    char pad0[0x40];
    int Arr40;
    int Val44;
    void execAddVector(FFrame& Stack, void* const Result);
};

void UMyObj::execAddVector(FFrame& Stack, void* const Result) {
    try {
        float X = 0.0f;
        Stack.Step(Stack.Object, &X);
        float Y = 0.0f;
        Stack.Step(Stack.Object, &Y);
        float Z = 0.0f;
        Stack.Step(Stack.Object, &Z);
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            (Stack.Object->*GNatives[0x42])(Stack, 0);
        }
        *(int*)Result = Val44;
        FVector* Out = (FVector*)D_1020371F(12, &Arr40);
        if (Out) new (Out) FVector(X, Y, Z);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_102BAF48, D_102BCD04);
        throw;
    }
}
