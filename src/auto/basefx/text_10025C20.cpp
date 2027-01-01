// --- repacked from src/auto/basefx/w118_10025C20.cpp (0x10025C20) ---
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
struct FVector { float X, Y, Z; FVector() : X(0), Y(0), Z(0) {} };
struct Obj_10025C20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(int Idx, float F, int A, int B, FVector* V);
    char pad0[0x320 - 4];
    int CurIdx;
    int HighIdx;
    char pad1[0x374 - 0x324 - 4];
    int MaxCount;
    void exec_10025C20(FFrame& Stack, void* Result);
};
void Obj_10025C20::exec_10025C20(FFrame& Stack, void* Result) {
    guard(exec_10025C20);
    P_GET_INT(N);
    P_FINISH;
    N = Clamp(N, 0, MaxCount);
    for (int i = 0; i < N && CurIdx < MaxCount; i++) {
        FVector V;
        v32(CurIdx, 0.f, 0, 0, &V);
        int Next = CurIdx + 1;
        HighIdx = Max(HighIdx, Next);
        CurIdx = Next;
        CurIdx = CurIdx % MaxCount;
    }
    unguard;
}
