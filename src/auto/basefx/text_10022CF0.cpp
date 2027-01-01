// --- repacked from src/auto/basefx/w118_10022CF0.cpp (0x10022CF0) ---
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
#define P_GET_FLOAT(var) float var=0.f; Stack.Step(Stack.Object, &var);
#define P_GET_STRUCT(typ,var) typ var; Stack.Step(Stack.Object, &var);
#define P_FINISH { Stack.Code++; if (*Stack.Code == 0x42) { Stack.Code++; (Stack.Object->*GNatives[0x42])(Stack, 0); } }
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) FVector {
    float X, Y, Z;
    FVector() {}
    FVector SafeNormal() const;
};
struct Obj_10022CF0 {
    char pad[0x38c];
    FVector Dir;
    char pad2[0x39c - 0x38c - sizeof(FVector)];
    FVector Raw;
    void exec_10022CF0(FFrame& Stack, void* Result);
};
void Obj_10022CF0::exec_10022CF0(FFrame& Stack, void* Result) {
    guard(exec_10022CF0);
    P_GET_STRUCT(FVector, V);
    P_FINISH;
    Raw = V;
    Dir = V.SafeNormal();
    unguard;
}
