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
    void execJump(FFrame& Stack, void* const Result);
};
extern int GRunaway;
extern const wchar_t* __cdecl appCmdLine();
extern int __cdecl ParseParam(const wchar_t* Stream, const wchar_t* Param);

void UObject::execJump(FFrame& Stack, void* const Result) {
    if (++GRunaway > 1000000) {
        if (!ParseParam(appCmdLine(), L"norunaway"))
            Stack.Logf(761, L"Runaway loop detected (over %i iterations)", 1000000);
        GRunaway = 0;
    }
    int Off = *(WORD*)Stack.Code;
    Stack.Code += 2;
    Stack.Code = &Stack.Node->Script[Off];
}
