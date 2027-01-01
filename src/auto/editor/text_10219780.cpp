// --- repacked from src/auto/editor/w121_10219780.cpp (0x10219780) ---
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
#define P_GET_STR_OPTX(var,def) FString var(def); Stack.Step(Stack.Object, &var);
#define P_FINISH { Stack.Code++; if (*Stack.Code == 0x42) { Stack.Code++; (Stack.Object->*GNatives[0x42])(Stack, 0); } }
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
enum EName { NAME_Warning = 0x31a };
struct __declspec(dllimport) FString {
    void* Data; int ArrayNum; int ArrayMax;
    FString();
    ~FString();
    int operator!=(const wchar_t* Other) const;
    const wchar_t* operator*() const;
};
struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(EName Event, const wchar_t* Fmt, ...);
};
class FFeedbackContext : public FOutputDevice {};
extern __declspec(dllimport) FFeedbackContext* GWarn;
void __stdcall exec_10219780(FFrame& Stack, void* Result) {
    guard(exec_10219780);
    P_GET_STR(S);
    P_FINISH;
    GWarn->Logf(NAME_Warning, (S != L"") ? *S : L" ");
    unguard;
}
