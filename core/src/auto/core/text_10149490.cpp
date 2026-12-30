typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef int EName;
struct FOutputDevice {
    void* Vtbl;
    void Logf(EName E, const wchar_t* Fmt, ...);
};
struct UStruct {
    BYTE Pad[0x48];
    BYTE* Script;
};
class UObject;
struct FFrame : public FOutputDevice {
    UStruct* Node;
    UObject* Object;
    BYTE* Code;
    BYTE* Locals;
};
class UObject {
public:
    void execJumpIfNot(FFrame& Stack, void* const Result);
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
extern Native GNatives[256];
extern int GRunaway;
extern const wchar_t* __cdecl appCmdLine();
extern int __cdecl ParseParam(const wchar_t* Stream, const wchar_t* Param);
#define STEP(s, res) do { int b = *(s).Code++; ((s).Object->*GNatives[b])(s, res); } while(0)

void UObject::execJumpIfNot(FFrame& Stack, void* const Result) {
    if (++GRunaway > 1000000) {
        if (!ParseParam(appCmdLine(), L"norunaway"))
            Stack.Logf(761, L"Runaway loop detected (over %i iterations)", 1000000);
        GRunaway = 0;
    }
    int Offset = *(WORD*)Stack.Code;
    Stack.Code += 2;
    int Value = 0;
    STEP(Stack, &Value);
    if (!Value)
        Stack.Code = &Stack.Node->Script[Offset];
}
