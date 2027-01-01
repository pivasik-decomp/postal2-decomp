// --- repacked from src/auto/editor/w119_1021A170.cpp (0x1021A170) ---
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
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
};
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int IsValidIndex(int i) const;
};
struct Obj_1021A170 {
    char pad[0x40];
    FArray Arr;
    void exec_1021A170(FFrame& Stack, void* Result);
};
void Obj_1021A170::exec_1021A170(FFrame& Stack, void* Result) {
    guard(exec_1021A170);
    P_GET_INT(Idx);
    P_FINISH;
    *(FVector*)Result = Arr.IsValidIndex(Idx) ? ((FVector*)Arr.Data)[Idx] : FVector(0.f, 0.f, 0.f);
    unguard;
}
