// --- repacked from src/auto/editor/w121_1021A660.cpp (0x1021A660) ---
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
extern void* AddItem_1021A660(int Size, void* Arr);
extern void* AddInt_1021A660(int Size, void* Elem);
struct SubArr_1021A660 {
    Item24* Last(int c = 0);
};
struct Obj_1021A660 {
    char pad[0x4c];
    SubArr_1021A660 Arr;
    void exec_1021A660(FFrame& Stack, void* Result);
};
void Obj_1021A660::exec_1021A660(FFrame& Stack, void* Result) {
    guard(exec_1021A660);
    P_GET_INT(A);
    P_GET_INT(V0);
    P_GET_INT(V1);
    P_GET_INT(V2);
    P_GET_INT(V3);
    FName N(NAME_None);
    Stack.Step(Stack.Object, &N);
    P_GET_INT(B);
    P_FINISH;
    new(AddItem_1021A660(0x18, &Arr)) Item24();
    Arr.Last(0)->A = A;
    Arr.Last(0)->N = N;
    int* p0 = (int*)AddInt_1021A660(4, Arr.Last(0)); if (p0) *p0 = V0;
    int* p1 = (int*)AddInt_1021A660(4, Arr.Last(0)); if (p1) *p1 = V1;
    int* p2 = (int*)AddInt_1021A660(4, Arr.Last(0)); if (p2) *p2 = V2;
    int* p3 = (int*)AddInt_1021A660(4, Arr.Last(0)); if (p3) *p3 = V3;
    Arr.Last(0)->B = B;
    unguard;
}
