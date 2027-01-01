// --- repacked from src/auto/uweb/w122_10744920.cpp (0x10744920) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class UObject { public: virtual ~UObject(); };
struct FFrame;
typedef void (UObject::*Native)(FFrame& Stack, void* Result);
extern __declspec(dllimport) Native GNatives[];
struct FFrame {
    char pad[8]; UObject* Object; unsigned char* Code;
    __forceinline void Step(UObject* Context, void* Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};
#define P_GET_UBOOL(var) unsigned int var=0; Stack.Step(Stack.Object, &var);
#define P_GET_STR(var) FString var; Stack.Step(Stack.Object, &var);
#define P_GET_STR_OPTX(var,def) FString var(def); Stack.Step(Stack.Object, &var);
#define P_FINISH { Stack.Code++; if (*Stack.Code == 0x42) { Stack.Code++; (Stack.Object->*GNatives[0x42])(Stack, 0); } }
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct Sub_10744920 { void Call1(int a); void Call0(); };
struct Obj_10744920 {
    char pad[0x28]; Sub_10744920 Sub; char pad2[0x38 - 0x28 - 1]; int State;
    void exec_10744920(FFrame& Stack, void* Result);
};
void Obj_10744920::exec_10744920(FFrame& Stack, void* Result) {
    guard(exec_10744920);
    P_FINISH;
    Sub_10744920* s = &Sub;
    s->Call1(0);
    State = 8;
    s->Call0();
    unguard;
}
