
typedef unsigned char BYTE;
typedef unsigned int DWORD;
typedef int UBOOL;

class UClass;
class UProperty;
class UMaterial;
class UPrimitive;

class FMemStack {};
class FMemMark {
    void* Mem;
    void* Top;
    void* SavedChunk;
public:
    __declspec(dllimport) FMemMark(FMemStack& InMem);
    __declspec(dllimport) void Pop();
};
__declspec(dllimport) extern FMemStack GMem;

struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};

struct UStruct { char pad[0x48]; BYTE* Script; };

class UObject {
public:
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30();
    virtual int IsPendingKill();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C();
    virtual void NetDirty(UProperty* Property);
    __declspec(dllimport) UBOOL IsA(UClass* SomeBaseClass) const;
};

struct FFrame {
    void* vftable;
    UStruct* Node;
    UObject* Object;
    BYTE* Code;
    __declspec(dllimport) int ReadWord();
    __forceinline void Step(UObject* Context, void* const Result);
};

typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
__declspec(dllimport) extern BYTE* GPropAddr;
__declspec(dllimport) extern UObject* GPropObject;
__declspec(dllimport) extern UProperty* GProperty;

__forceinline void FFrame::Step(UObject* Context, void* const Result) {
    int B = *Code++;
    (Context->*GNatives[B])(*this, Result);
}

struct AActor;

struct FCheckResult {
    FCheckResult* Next;
    AActor* Actor;
    FVector Location;
    FVector Normal;
    UPrimitive* Primitive;
    float Time;
    int Item;
    UMaterial* Material;
    FCheckResult(float InTime)
        : Next(0), Actor(0), Location(0.f, 0.f, 0.f), Normal(0.f, 0.f, 0.f),
          Primitive(0), Time(InTime), Item(-1), Material(0) {}
};

struct FCollisionHashBase {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual FCheckResult* ActorRadiusCheck(FMemStack& Mem, FVector Location, float Radius, DWORD ExtraNodeFlags);
};

struct ULevel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual UBOOL SingleLineCheck(FCheckResult& Hit, AActor* SourceActor, const FVector& End, const FVector& Start, DWORD TraceFlags, FVector Extent);
};

struct ULevelData {
    char pad[0xf4];
    FCollisionHashBase* Hash;
};

struct AActor : public UObject {
    char pad0[0x28 - 4];
    DWORD bDeleteMe;
    char pad1[0x84 - 0x2c];
    ULevel* XLevel;
    char pad2[0xe0 - 0x88];
    FVector Location;
};

extern "C" UClass _D_107B4938;

#define P_GET_OBJECT(cls, var) cls* var = 0; Stack.Step(Stack.Object, &var);
#define P_GET_OBJECT_REF(cls, var) cls* var##T = 0; GPropAddr = 0; Stack.Step(Stack.Object, &var##T); if (GPropObject) GPropObject->NetDirty(GProperty); cls** var = GPropAddr ? (cls**)GPropAddr : &var##T;
#define P_GET_FLOAT(var) float var = 0.f; Stack.Step(Stack.Object, &var);
#define P_GET_VECTOR_OPTX(var, def) FVector var = def; Stack.Step(Stack.Object, &var);
#define P_GET_UBOOL_OPTX(var, def) UBOOL var = def; Stack.Step(Stack.Object, &var);
#define P_FINISH Stack.Code++; if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0);

#define PRE_ITERATOR     int wEndOffset = Stack.ReadWord();     unsigned char B = 0, Buffer[32];     unsigned char* StartCode = Stack.Code;     do {
#define POST_ITERATOR         while ((B = *Stack.Code) != 0x30 && B != 0x31)             Stack.Step(Stack.Object, Buffer);         if (*Stack.Code++ == 0x31)             Stack.Code = StartCode;     } while (B != 0x30);
#define EXIT_ITERATOR     Stack.Code = &Stack.Node->Script[wEndOffset + 1];

extern "C" void __fastcall func_1056D1A0(AActor* self, int edx, FFrame& Stack, void* const Result) {
    (void)edx; (void)Result;
    P_GET_OBJECT(UClass, BaseClass);
    P_GET_OBJECT_REF(AActor, Actor);
    P_GET_FLOAT(Radius);
    P_GET_VECTOR_OPTX(Loc, self->Location);
    P_GET_UBOOL_OPTX(bIgnoreHidden, 0);
    P_FINISH;

    BaseClass = BaseClass ? BaseClass : &_D_107B4938;
    FMemMark Mark(GMem);
    FCheckResult* Link = ((ULevelData*)self->XLevel)->Hash->ActorRadiusCheck(GMem, Loc, Radius, 0);

    PRE_ITERATOR
        *Actor = 0;
        FCheckResult Hit(1.f);
        
        for (; Link; Link = Link->Next) {
            if (Link->Actor && !Link->Actor->IsPendingKill() && Link->Actor->IsA(BaseClass) && (!bIgnoreHidden || !(Link->Actor->bDeleteMe & 2))) {
                ULevel* L = self->XLevel; L->SingleLineCheck(Hit, self, Link->Actor->Location, Loc, 0x86, FVector(0.f, 0.f, 0.f));
                if (!Hit.Actor || Hit.Actor == Link->Actor) {
                    *Actor = Link->Actor;
                    Link = Link->Next;
                    break;
                }
            }
        }
        if (!*Actor) {
            EXIT_ITERATOR
            break;
        }
    POST_ITERATOR
    Mark.Pop();
}
