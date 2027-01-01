/* 2 functions from 0x1051B080 to 0x1051B2B7, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 8 (0x1051B1F0) ---
namespace repack_1051B1F0 {
struct FVector { float X, Y, Z; };
struct UObject;
struct FFrame {
    char pad[8];
    UObject* Object;
    unsigned char* Code;
};
typedef void (__thiscall *NativeFn)(UObject*, FFrame&, void*);
__declspec(dllimport) extern NativeFn GNatives[];
struct Actor {
    char pad[0xe0];
    FVector Location;
    int func_10518460(FVector Delta, Actor* Other);
    void func_1051B1F0(FFrame& Stack, int* Result);
};
void Actor::func_1051B1F0(FFrame& Stack, int* Result) {
    Actor* Other = 0;
    int B = *Stack.Code++;
    GNatives[B](Stack.Object, Stack, &Other);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        GNatives[0x42](Stack.Object, Stack, 0);
    }
    if (Other) {
        FVector Delta = {
            Other->Location.X - Location.X,
            Other->Location.Y - Location.Y,
            Other->Location.Z - Location.Z
        };
        *Result = func_10518460(Delta, Other);
    } else {
        *Result = 0;
    }
}
}
