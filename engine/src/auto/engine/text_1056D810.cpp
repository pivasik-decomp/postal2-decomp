/* Batch 228 - execZoneActors - 100.0% match */
class UClass;
class UProperty;
class UObject;
struct FFrame;
class FName {
public:
    int Index;
    __declspec(dllimport) FName(enum EName);
    __declspec(dllimport) int operator==(const FName& Other) const;
};
struct UStruct { char pad[0x48]; unsigned char* Script; };
class UProperty {};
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
    __declspec(dllimport) int IsA(UClass*) const;
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
__declspec(dllimport) extern unsigned char* GPropAddr;
__declspec(dllimport) extern UProperty* GProperty;
__declspec(dllimport) extern UObject* GPropObject;
struct FFrame {
    void* vptr;
    UStruct* Node;
    UObject* Object;
    unsigned char* Code;
    __forceinline void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
    __declspec(dllimport) int ReadWord();
};
#define P_GET_OBJECT(cls, var) cls* var = 0; Stack.Step(Stack.Object, &var)
#define P_GET_NAME_OPTX(var, def) FName var(def); Stack.Step(Stack.Object, &var)
#define P_GET_ACTOR_REF(var) \
    AActor* var##T = 0; \
    GPropAddr = 0; \
    Stack.Step(Stack.Object, &var##T); \
    if (GPropObject) GPropObject->NetDirty(GProperty); \
    AActor** var##Ptr = GPropAddr ? (AActor**)GPropAddr : &var##T
#define P_FINISH Stack.Code++; if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0)
#define PRE_ITERATOR \
    int wEndOffset = Stack.ReadWord(); \
    unsigned char B = 0, Buffer[32]; \
    unsigned char* StartCode = Stack.Code; \
    do {
#define POST_ITERATOR \
        while ((B = *Stack.Code) != 0x30 && B != 0x31) \
            Stack.Step(Stack.Object, Buffer); \
        if (*Stack.Code++ == 0x31) \
            Stack.Code = StartCode; \
    } while (B != 0x30);
#define EXIT_ITERATOR \
    Stack.Code = &Stack.Node->Script[wEndOffset + 1];
struct ULevel {
    char pad[0x2C];
    struct AActor** Actors; // 0x2C
    int ActorsNum;          // 0x30
};
struct AActor : public UObject {
    char pad0[0x44];
    FName Tag;          // 0x48
    char pad1[0x34];
    AActor* RegionZone; // 0x80
    ULevel* XLevel;     // 0x84
    char pad2[0x14];
    AActor* Base;       // 0x9C
    AActor* Zone;       // 0xA0
    char pad3[0x18];
    AActor** Touching;  // 0xBC
    int TouchingNum;    // 0xC0
    __forceinline int IsInZone(AActor* Z) { return Zone == Z; }
};
extern "C" UClass D_107B4938;

extern "C" void __fastcall func_1056D810(AActor* self, int edx, FFrame& Stack, void* const Result) {
    P_GET_OBJECT(UClass, BaseClass);
    P_GET_ACTOR_REF(OutActor);
    P_FINISH;
    BaseClass = BaseClass ? BaseClass : &D_107B4938;
    int iActor = 0;
    PRE_ITERATOR
        *OutActorPtr = 0;
        while (iActor < self->XLevel->ActorsNum && !*OutActorPtr) {
            AActor* TestActor = self->XLevel->Actors[iActor++];
            if (TestActor && !TestActor->IsPendingKill() && TestActor->IsA(BaseClass)) {
                int bIn = (TestActor->Zone == TestActor->RegionZone) ? 1 : (TestActor->Zone == self);
                if (bIn)
                    *OutActorPtr = TestActor;
            }
        }
        if (!*OutActorPtr) {
            EXIT_ITERATOR
            break;
        }
    POST_ITERATOR
}
