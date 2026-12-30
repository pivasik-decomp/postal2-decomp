/* Batch 238 - execPlaySound (1,699 B) - /Od /Ob1 */
typedef unsigned char BYTE;
typedef unsigned int DWORD;
typedef int UBOOL;
typedef unsigned long ULONG;

class USound;
class UFunction;
class UObject;
struct UNetDriver;
struct UNetConnection;
struct AActor;
struct ALevelInfo;
struct ULevel;
struct AController;

struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};

class UObject {
public:
    virtual void v0();
    __declspec(dllimport) ULONG GetIndex() const;
};

struct FFrame {
    void* vftable;
    UFunction* Node;
    UObject* Object;
    BYTE* Code;
    void Step(UObject* Context, void* const Result);
};

typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
__declspec(dllimport) extern float GAudioDefaultRadius;

inline void FFrame::Step(UObject* Context, void* const Result) {
    int B = *Code++;
    (Context->*GNatives[B])(*this, Result);
}

struct UNetConnection {
    char pad[0x30];
    AActor* Actor; // 0x30
};

struct TArrayElem {
    UNetConnection* Conn;
};

struct TArrayConn {
    void* Data;    // 0x0
    int ArrayNum;  // 0x4
    int ArrayMax;  // 0x8
    int Num() const { return ArrayNum; }
    TArrayElem* __thiscall func_1043F190(int idx);
};

struct UNetDriver {
    char pad0[0x2c];
    TArrayConn ClientConnections; // 0x2c (size 0xc -> 0x38)
    int bFlag;     // 0x38
};

struct ULevelBase {
    char pad[0x30];
    UNetDriver* NetDriver; // 0x30
};

struct UEngine {
    char pad[0x40];
    ULevelBase* Level; // 0x40
    char pad2[0x88 - 0x44];
    UNetDriver* NetDriver; // 0x88

    int __thiscall func_10457BB0();
};

struct ALevelInfo {
    char pad0[0x2c0];
    float TimeDilation; // 0x2c0
    char pad1[0x3dc - 0x2c4];
    BYTE NetMode;       // 0x3dc
    char pad2[0x418 - 0x3dd];
    AController* ControllerList; // 0x418
};

struct APawn {
    char pad[0x3a4];
    float SoundDampening; // 0x3a4
};

struct AActor : public UObject {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC();
    virtual int IsInDemo(); // 0xe0
    virtual void vE4(); virtual void vE8(); virtual void vEC();
    virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11C();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12C();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13C();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14C();
    virtual void v150(); virtual void v154(); virtual void v158();
    virtual void eventClientHearSound(AActor* Actor, int Id, USound* S, FVector Parameters, float Radius, UBOOL Attenuate, UBOOL bNoReplicate, UBOOL bLocalOnly); // 0x15c

    char pad0[0x74 - 4];
    AActor* Owner;          // 0x74
    char pad1[0x80 - 0x78];
    ALevelInfo* Level;      // 0x80
    char pad2[0x8c - 0x84];
    APawn* Instigator;      // 0x8c
    char pad3[0x1b4 - 0x90];
    float TransientSoundVolume; // 0x1b4
    float TransientSoundRadius; // 0x1b8
    char pad4[0x278 - 0x1bc];
    DWORD ControllerFlags;  // 0x278
    char pad5[0x290 - 0x27c];
    AController* NextController; // 0x290

    UEngine* __thiscall func_103D8B80();
    void __thiscall func_1046A460(USound* Sound, BYTE Slot, float Volume, UBOOL bNoOverride, float Radius, float Pitch, UBOOL Attenuate);
    void func_10568360(FFrame& Stack, void* const Result);
};

struct AController : public AActor {};

struct FFuncInfo {
    char pad[0x70];
    DWORD Flags; // 0x70
};

extern "C" {
extern UEngine _D_107726A0;
FFuncInfo* __cdecl func_1055EFD0(UFunction* Func);
}

#define P_GET_OBJECT(cls, var) cls* var = 0; Stack.Step(Stack.Object, &var);
#define P_GET_BYTE_OPTX(var, def) BYTE var = def; Stack.Step(Stack.Object, &var);
#define P_GET_FLOAT_OPTX(var, def) float var = def; Stack.Step(Stack.Object, &var);
#define P_GET_UBOOL_OPTX(var, def) UBOOL var = def; Stack.Step(Stack.Object, &var);
#define P_FINISH Stack.Code++; if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0);

void AActor::func_10568360(FFrame& Stack, void* const Result) {
    (void)Result;
    P_GET_OBJECT(USound, Sound);
    P_GET_BYTE_OPTX(Slot, 1);
    P_GET_FLOAT_OPTX(Volume, this->TransientSoundVolume);
    P_GET_UBOOL_OPTX(bNoOverride, 0);
    P_GET_FLOAT_OPTX(Radius, this->TransientSoundRadius);
    P_GET_FLOAT_OPTX(Pitch, 1.f);
    P_GET_UBOOL_OPTX(Attenuate, 1);
    P_GET_UBOOL_OPTX(bNoReplicate, 1);
    P_GET_UBOOL_OPTX(bLocalOnly, 0);
    P_FINISH;

    if (!Sound) {
        return;
    }

    if (!_D_107726A0.func_10457BB0()) {
        if (this->Level->TimeDilation != 1.0 && (!this->Owner || !this->Owner->IsInDemo())) {
            Pitch = this->Level->TimeDilation * Pitch;
            if (Pitch < 0.5) {
                Pitch = 0.5f;
            }
        }
    }

    if (this->Instigator && ((AActor*)this->Instigator == this || (AActor*)this->Instigator == this->Owner)) {
        Volume *= this->Instigator->SoundDampening;
    }

    if (this->func_103D8B80() && this->func_103D8B80()->NetDriver && !this->func_103D8B80()->NetDriver->bFlag && this->Level->NetMode != 3) {
        this->func_1046A460(Sound, Slot, Volume, bNoOverride, Radius, Pitch, Attenuate);
    }

    int Id = (int)(this->GetIndex() * 16 + Slot * 2 + bNoOverride);
    FVector Parameters(Volume, Radius, Pitch);

    FFuncInfo* Info = func_1055EFD0(Stack.Node);
    if (this->Level->NetMode == 3 || (Info && (Info->Flags & 0x100))) {
        UNetDriver* ND = this->func_103D8B80()->Level->NetDriver;
        if (ND) {
            if (0) {} else {
                for (int i = 0; i < ND->ClientConnections.Num(); i++) {
                    AActor* A = ND->ClientConnections.func_1043F190(i)->Conn->Actor;
                    if (A && A->func_103D8B80() == this->func_103D8B80()) {
                        A->eventClientHearSound(this, Id, Sound, Parameters, Radius, Attenuate, bNoReplicate, bLocalOnly);
                    }
                }
            }
        }
    } else {
        if (0) {} else {
            for (AController* C = this->Level->ControllerList; C; C = C->NextController) {
                if (C->ControllerFlags & 1) {
                    C->eventClientHearSound(this, Id, Sound, Parameters, (Radius != 0.f) ? Radius : GAudioDefaultRadius, Attenuate, bNoReplicate, bLocalOnly);
                }
            }
        }
    }
}
