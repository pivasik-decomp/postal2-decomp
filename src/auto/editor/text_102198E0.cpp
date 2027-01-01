// --- repacked from src/auto/editor/w119_102198E0.cpp (0x102198E0) ---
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
enum EName { NAME_None = 0 };
struct __declspec(dllimport) FName {
    int Index;
    FName(EName N);
};
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack = 0);
};
template<class T> struct TArray : public FArray {
    void Empty(int Slack = 0) {
        for (int i = 0; i < ArrayNum; i++) {}
        FArray::Empty(sizeof(T), Slack);
    }
};
struct FVec12 { float x, y, z; };
struct SubArr_102198E0 {
    void Empty(int Slack = 0);
};
struct Obj_102198E0 {
    char pad[0x40];
    TArray<FVec12> Verts;
    SubArr_102198E0 Items;
    char pad2[0x58 - 0x4c - sizeof(SubArr_102198E0)];
    FName NameField;
    unsigned int bFlag : 1;
    void exec_102198E0(FFrame& Stack, void* Result);
};
void Obj_102198E0::exec_102198E0(FFrame& Stack, void* Result) {
    guard(exec_102198E0);
    P_GET_UBOOL(bIn);
    FName N(NAME_None);
    Stack.Step(Stack.Object, &N);
    P_FINISH;
    NameField = N;
    bFlag = bIn;
    Verts.Empty();
    Items.Empty(0);
    unguard;
}
