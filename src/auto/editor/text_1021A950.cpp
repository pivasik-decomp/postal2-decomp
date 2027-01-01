// --- repacked from src/auto/editor/w120_1021A950.cpp (0x1021A950) ---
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
#define P_FINISH { Stack.Code++; if (*Stack.Code == 0x42) { Stack.Code++; (Stack.Object->*GNatives[0x42])(Stack, 0); } }
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
enum EName { NAME_None = 0 };
struct __declspec(dllimport) FName {
    int Index;
    FName(EName N);
};
inline void* operator new(unsigned int, void* p) { return p; }
struct Item24 {
    char pad[0xc];
    int A;
    FName N;
    int B;
    char pad2[0x18 - 0x14 - 4];
    Item24();
};
extern void* AddItem_1021A950(int Size, void* Arr);
struct SubArr_1021A950 {
    Item24* Last(int c = 0);
};
struct Obj_1021A950 {
    char pad[0x4c];
    SubArr_1021A950 Arr;
    void exec_1021A950(FFrame& Stack, void* Result);
};
void Obj_1021A950::exec_1021A950(FFrame& Stack, void* Result) {
    guard(exec_1021A950);
    P_GET_INT(A);
    FName N(NAME_None);
    Stack.Step(Stack.Object, &N);
    P_GET_INT(B);
    P_FINISH;
    new(AddItem_1021A950(0x18, &Arr)) Item24();
    Arr.Last(0)->N = N;
    Arr.Last(0)->A = A;
    Arr.Last(0)->B = B;
    unguard;
}
