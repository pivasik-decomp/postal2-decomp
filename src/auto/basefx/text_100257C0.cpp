// --- repacked from src/auto/basefx/w118_100257C0.cpp (0x100257C0) ---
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
struct S88_100257C0 {
    char pad0[0x70];
    float Life;
    char pad1[0x80 - 0x70 - 4];
    unsigned char Flags;
    char pad2[0x88 - 0x80 - 1];
};
struct Obj_100257C0 {
    char pad[0x314];
    S88_100257C0* Data;
    char pad2[0x324 - 0x314 - 4];
    int Count;
    void exec_100257C0(FFrame& Stack, void* Result);
};
void Obj_100257C0::exec_100257C0(FFrame& Stack, void* Result) {
    guard(exec_100257C0);
    P_GET_FLOAT(V);
    P_FINISH;
    for (int i = 0; i < Count; i++) {
        S88_100257C0* p = &Data[i];
        if ((p->Flags & 1) && p->Life > V) {
            p->Life = V;
        }
    }
    unguard;
}
