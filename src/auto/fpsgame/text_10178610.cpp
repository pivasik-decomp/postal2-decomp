
struct FFrame {
    char pad[8];
    class UObject* Object;
    unsigned char* Code;
};
class UClass {
public:
    char pad[0x28];
    UClass* SuperField;
};
class __single_inheritance UObject;
class UObject {
public:
    char pad[0x24];
    UClass* Class;
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
struct ULevel {
    char pad[0x2c];
    void** Actors;
    int NumActors;
};
struct FOutData {
    int dummy;
};
extern "C" UClass gIgnoreClass;
extern "C" UObject* __cdecl FindObj(void* Actor);
extern "C" void __cdecl MergeObj(UObject* Base, UObject* Other);
extern "C" void __cdecl FinalizeObj(UObject* Base, FOutData* Out);
struct AMyActor {
    char pad[0x84];
    ULevel* XLevel;
    char pad2[0x364];
    UObject* RootObj;
    FOutData OutData;
    void execBuild(FFrame& Stack, void* const Result);
};
void AMyActor::execBuild(FFrame& Stack, void* const Result) {
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    UObject* First = 0;
    for (int i = 0; i < XLevel->NumActors; i++) {
        UObject* Obj = FindObj(XLevel->Actors[i]);
        if (Obj) {
            int skip = 0;
            for (UClass* C = Obj->Class; C; C = C->SuperField) {
                if (C == &gIgnoreClass) {
                    skip = 1;
                    break;
                }
            }
            if (!skip) {
                if (First) {
                    MergeObj(First, Obj);
                } else {
                    RootObj = Obj;
                    First = Obj;
                }
            }
        }
    }
    if (RootObj)
        FinalizeObj(RootObj, &OutData);
}
