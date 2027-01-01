// --- repacked from src/auto/editor/w119_1021AE90.cpp (0x1021AE90) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class UObject {
public:
    virtual ~UObject();
};
struct FFrame;
typedef void (UObject::*Native)(FFrame& Stack, void* Result);
extern __declspec(dllimport) Native GNatives[];
struct FFrame {
    char pad[8];
    UObject* Object;
    unsigned char* Code;
    __forceinline void Step(UObject* Context, void* Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};
#define P_GET_INT(var) int var=0; Stack.Step(Stack.Object, &var);
#define P_GET_UBOOL(var) unsigned int var=0; Stack.Step(Stack.Object, &var);
#define P_GET_STRUCT(typ,var) typ var; Stack.Step(Stack.Object, &var);
#define P_GET_STR(var) FString var; Stack.Step(Stack.Object, &var);
#define P_FINISH { Stack.Code++; if (*Stack.Code == 0x42) { Stack.Code++; (Stack.Object->*GNatives[0x42])(Stack, 0); } }
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) FVector {
    float X, Y, Z;
    FVector();
};
inline void* operator new(unsigned int, void* p) { return p; }
extern void* AddItem_1021AE90(int Size, void* Arr);
struct Obj_1021AE90 {
    char pad[0x40];
    int Arr;
    int Count;
    void exec_1021AE90(FFrame& Stack, void* Result);
};
void Obj_1021AE90::exec_1021AE90(FFrame& Stack, void* Result) {
    guard(exec_1021AE90);
    P_GET_STRUCT(FVector, V);
    P_FINISH;
    *(int*)Result = Count;
    new(AddItem_1021AE90(12, &Arr)) FVector(V);
    unguard;
}
