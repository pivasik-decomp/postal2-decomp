// --- repacked from src/auto/editor/w118_1021ABD0.cpp (0x1021ABD0) ---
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
extern void* appRealloc_1021ABD0(int Size, int Index);
struct FArray_1021ABD0 {
    int Add(int Count);
};
struct Obj_1021ABD0 {
    char pad[0x4c];
    FArray_1021ABD0 Arr;
    void exec_1021ABD0(FFrame& Stack, void* Result);
};
void Obj_1021ABD0::exec_1021ABD0(FFrame& Stack, void* Result) {
    guard(exec_1021ABD0);
    P_GET_INT(V);
    P_FINISH;
    int* p = (int*)appRealloc_1021ABD0(4, Arr.Add(0));
    if (p) *p = V;
    unguard;
}
