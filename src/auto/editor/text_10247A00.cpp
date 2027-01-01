// --- repacked from src/auto/editor/w119_10247A00.cpp (0x10247A00) ---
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
#define P_GET_UBOOL(var) unsigned int var=0; Stack.Step(Stack.Object, &var);
#define P_GET_STR(var) FString var; Stack.Step(Stack.Object, &var);
#define P_FINISH { Stack.Code++; if (*Stack.Code == 0x42) { Stack.Code++; (Stack.Object->*GNatives[0x42])(Stack, 0); } }
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) FString {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FString();
    ~FString();
    const wchar_t* operator*() const;
};
struct FOutputDevice {
    virtual void Serialize(const wchar_t* V, FOutputDevice* Log);
};
extern __declspec(dllimport) FOutputDevice* GLog;
struct GEd_10247A00 {
    char pad[0x28];
    FOutputDevice Dev;
};
extern GEd_10247A00* GEdPtr_10247A00;
void __stdcall exec_10247A00(FFrame& Stack, void* Result) {
    guard(exec_10247A00);
    P_GET_STR(S);
    GEdPtr_10247A00->Dev.Serialize(*S, GLog);
    P_FINISH;
    unguard;
}
