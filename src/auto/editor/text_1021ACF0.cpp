// --- repacked from src/auto/editor/w118_1021ACF0.cpp (0x1021ACF0) ---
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
#define P_FINISH { Stack.Code++; if (*Stack.Code == 0x42) { Stack.Code++; (Stack.Object->*GNatives[0x42])(Stack, 0); } }
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
template<class T> static __forceinline T Max(const T A, const T B) { return (A >= B) ? A : B; }
template<class T> static __forceinline T Clamp(const T X, const T Min, const T MaxV) { return X < Min ? Min : X < MaxV ? X : MaxV; }
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
extern void* AddItem_1021ACF0(int Size, void* Arr);
struct Obj_1021ACF0 {
    char pad[0x40];
    int Arr;
    int Count;
    void exec_1021ACF0(FFrame& Stack, void* Result);
};
void Obj_1021ACF0::exec_1021ACF0(FFrame& Stack, void* Result) {
    guard(exec_1021ACF0);
    P_GET_FLOAT(X);
    P_GET_FLOAT(Y);
    P_GET_FLOAT(Z);
    P_FINISH;
    *(int*)Result = Count;
    new(AddItem_1021ACF0(12, &Arr)) FVector(X, Y, Z);
    unguard;
}
