// --- repacked from src/auto/editor/w117_1021A090.cpp (0x1021A090) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class UObject {
public:
    virtual ~UObject();
};
struct FFrame {
    char pad[8];
    UObject* Object;
    unsigned char* Code;
};
typedef void (UObject::*Native)(FFrame& Stack, void* Result);
extern __declspec(dllimport) Native GNatives[];
#define P_FINISH { Stack.Code++; if (*Stack.Code == 0x42) { Stack.Code++; (Stack.Object->*GNatives[0x42])(Stack, 0); } }
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct Obj_1021A090 {
    char pad[0x50];
    int Val;
    void exec_1021A090(FFrame& Stack, void* Result);
};
void Obj_1021A090::exec_1021A090(FFrame& Stack, void* Result) {
    guard(exec_1021A090);
    P_FINISH;
    *(int*)Result = Val;
    unguard;
}
