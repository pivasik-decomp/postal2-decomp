typedef unsigned char BYTE;
typedef unsigned short WORD;

struct FNameEntry {
    int pad[3];
    wchar_t Name[1];
};

struct FName {
    int Index;
    static FNameEntry** Names;
};

struct FOutputDevice {
    void* vtbl;
    void Logf(int Event, const wchar_t* Fmt, ...);
};

struct UProperty {
    void* vtbl;
    int pad[7];
    FName Name;
};

struct FFrame;
struct UObject {
    virtual void _vp_0();
    virtual void _vp_1();
    virtual void _vp_2();
    virtual void _vp_3();
    virtual void _vp_4();
    virtual void _vp_5();
    virtual void _vp_6();
    virtual void _vp_7();
    virtual void _vp_8();
    virtual void _vp_9();
    virtual void _vp_10();
    virtual void _vp_11();
    virtual void _vp_12();
    virtual void _vp_13();
    virtual int IsPendingKill();
    int pad[7];
    FName Name;
    void execContext(FFrame& Stack, void* const Result);
};

struct FFrame : FOutputDevice {
    void* Node;
    UObject* Object;
    BYTE* Code;
};

struct UDebugger {
    virtual void _vp_0();
    virtual void DebugInfo();
};

typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
extern Native GNatives[];
extern UProperty* GProperty;
extern BYTE* GPropAddr;
extern UObject* GPropObject;
extern UDebugger* GDebugger;
extern void __cdecl appMemzero(void* Dest, int Count);

void UObject::execContext(FFrame& Stack, void* const Result) {
    UObject* NewContext = 0;
    {
        int b = *Stack.Code++;
        (this->*GNatives[b])(Stack, &NewContext);
    }

    if (NewContext != 0 && !NewContext->IsPendingKill()) {
        Stack.Code += 3;
        int b = *Stack.Code++;
        (NewContext->*GNatives[b])(Stack, Result);
        return;
    }

    if (NewContext != 0 && NewContext->IsPendingKill()) {
        Stack.Logf(767, L"Accessed None (%s was deleted)", FName::Names[NewContext->Name.Index]->Name);
    } else if (GProperty) {
        Stack.Logf(767, L"Accessed None '%s'", FName::Names[GProperty->Name.Index]->Name);
    } else {
        Stack.Logf(767, L"Accessed None (Could not determine property)");
    }

    if (GDebugger)
        GDebugger->DebugInfo();

    int wSkip = *(WORD*)Stack.Code;
    Stack.Code += sizeof(WORD);
    BYTE bSize = *Stack.Code;
    Stack.Code += wSkip + 1;
    GPropAddr = 0;
    GProperty = 0;
    GPropObject = 0;
    if (Result)
        appMemzero(Result, bSize);
}
