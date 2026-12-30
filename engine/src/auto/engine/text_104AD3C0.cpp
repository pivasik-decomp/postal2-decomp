// --- repacked from src/auto/engine/text_104AD820.cpp (0x104AD820) ---
typedef unsigned char BYTE;
typedef unsigned int DWORD;

struct FFrame;
struct ULevel {
    BYTE Pad0[0x418];
    struct UObject* NetDriverOrList;
};

struct UObject {
    BYTE Pad0[0x80];
    ULevel* XLevel;
    BYTE Pad84[0x290 - 0x84];
    UObject* Next;

    void exec104AD820(FFrame& Stack, void* const Result);
};

typedef void (UObject::*NativeFn)(FFrame& Stack, void* const Result);
extern __declspec(dllimport) NativeFn GNatives[];

struct FFrame {
    BYTE Pad0[0x8];
    UObject* Object;
    BYTE* Code;

    void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};

void UObject::exec104AD820(FFrame& Stack, void* const Result) {
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    ULevel* Level = XLevel;
    Next = Level->NetDriverOrList;
    Level->NetDriverOrList = this;
}
