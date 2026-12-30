typedef unsigned char BYTE;
typedef unsigned int DWORD;
typedef wchar_t TCHAR;

struct FFrame;
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};

class UClass;
struct ULevel {
    BYTE Pad0[0x414];
    struct AActor* NavList;
};

struct __declspec(dllimport) FStateFrame {
    const TCHAR* Describe();
};

enum EName { NAME_ScriptWarning = 0x305 };

class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(EName Event, const TCHAR* Fmt, ...);
};

extern __declspec(dllimport) FOutputDevice* GLog;

struct UObject {
    __declspec(dllimport) UClass* GetClass() const;
    __declspec(dllimport) const TCHAR* GetName() const;
    __declspec(dllimport) FStateFrame* GetStateFrame();
    int __thiscall Helper(FVector V, UObject* Target, int Zero);
    void exec104AE200(FFrame& Stack, void* const Result);
};

struct AActor : UObject {
    BYTE Pad0[0x80];
    ULevel* XLevel;
    BYTE Pad84[0x268 - 0x84];
    void* Controller;
    BYTE Pad26C[0x29C - 0x26C];
    AActor* NextNav;
    BYTE Pad2A0[0x2B4 - 0x2A0];
    DWORD Flags;
};

typedef void (UObject::*NativeFn)(FFrame& Stack, void* const Result);
extern __declspec(dllimport) NativeFn GNatives[];

extern "C" {
    void __fastcall func_10559FE0(void* Obj);
    extern const TCHAR D_1065CDD8[];
}

struct FFrame {
    BYTE Pad0[0x8];
    UObject* Object;
    BYTE* Code;

    void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};

void UObject::exec104AE200(FFrame& Stack, void* const Result) {
    UClass* DesiredClass = 0;
    Stack.Step(Stack.Object, &DesiredClass);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    AActor* Self = (AActor*)this;
    if (DesiredClass && Self->Controller) {
        func_10559FE0(Self->Controller);
        AActor* Best = 0;
        for (AActor* Nav = Self->XLevel->NavList; Nav; Nav = Nav->NextNav) {
            if (Nav->GetClass() == DesiredClass) {
                Nav->Flags |= 1;
                Best = Nav;
            }
        }
        if (Best) {
            *(int*)Result = Helper(FVector(0.0f, 0.0f, 0.0f), Best, 0);
            return;
        }
    }
    GLog->Logf(NAME_ScriptWarning, D_1065CDD8, GetName(), GetStateFrame()->Describe());
    *(UObject**)Result = 0;
}
