/* 105637B0 */
// --- repacked from Worker 3 Wave 4 (0x105637B0) ---
class FString {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) ~FString();
    __declspec(dllimport) FString& operator=(const FString& Other);
    __declspec(dllimport) const wchar_t* operator*() const;
    __declspec(dllimport) static FString __cdecl Printf(const wchar_t* Fmt, ...);
};
class UObject {
public:
    void Dummy();
};
struct FFrame {
    unsigned char pad0[0x8];
    UObject* Object;
    unsigned char* Code;
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
struct FSub84 {
    unsigned char pad0[0x50];
    FString Str;
    int Num;
};
struct FObj637 {
    unsigned char pad0[0x84];
    FSub84* Sub;
    void __thiscall Exec(FFrame& Stack, void* const Result);
};
void __thiscall FObj637::Exec(FFrame& Stack, void* const Result) {
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    *(FString*)Result = FString::Printf(L"fmt637", *Sub->Str, Sub->Num);
}

// --- repacked from Worker 3 Wave 5 (0x10563880) ---
enum EName638 { NAME_None638 = 0 };
class FName638 {
public:
    int Index;
    __declspec(dllimport) FName638(EName638 E);
};
class UProperty638;
class UObject638 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void NetDirty(UProperty638* Property);
};
struct FFrame638 {
    unsigned char pad0[0x8];
    UObject638* Object;
    unsigned char* Code;
    void Step(UObject638* Context, void* const Result);
};
typedef void (UObject638::*Native638)(FFrame638& Stack, void* const Result);
__declspec(dllimport) extern Native638 GNatives638[];
__declspec(dllimport) extern unsigned char* GPropAddr638;
__declspec(dllimport) extern UProperty638* GProperty638;
__declspec(dllimport) extern UObject638* GPropObject638;
inline void FFrame638::Step(UObject638* Context, void* const Result) {
    int B = *Code++;
    (Context->*GNatives638[B])(*this, Result);
}
#define P_GET_INT_638(var) int var=0; Stack.Step(Stack.Object, &var);
#define P_GET_NAME_REF_638(var) FName638 var##T(NAME_None638); GPropAddr638=0; Stack.Step(Stack.Object, &var##T); if (GPropObject638) GPropObject638->NetDirty(GProperty638); FName638& var = GPropAddr638 ? *(FName638*)GPropAddr638 : var##T;
#define P_GET_FLOAT_REF_638(var) float var##T=0.f; GPropAddr638=0; Stack.Step(Stack.Object, &var##T); if (GPropObject638) GPropObject638->NetDirty(GProperty638); float& var = GPropAddr638 ? *(float*)GPropAddr638 : var##T;
#define P_FINISH_638 Stack.Code++; if (*Stack.Code == 0x42) { Stack.Code++; (Stack.Object->*GNatives638[0x42])(Stack, 0); }

struct FSub14C638 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void Init(void* Owner);
};
struct FSub6C638 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60();
    virtual FName638 GetName(int Idx);
    virtual float GetB(int Idx);
    virtual float GetA(int Idx);
};
struct FObj638 {
    unsigned char pad0[0x6c];
    FSub6C638* Sub6C;
    unsigned char pad1[0x14c - 0x70];
    FSub14C638* Sub14C;
    void __thiscall Exec880(FFrame638& Stack, void* const Result);
};
void __thiscall FObj638::Exec880(FFrame638& Stack, void* const Result) {
    P_GET_INT_638(Idx);
    P_GET_NAME_REF_638(OutName);
    P_GET_FLOAT_REF_638(OutA);
    P_GET_FLOAT_REF_638(OutB);
    P_FINISH_638;
    OutName = NAME_None638;
    OutA = 0.0f;
    OutB = 0.0f;
    if (Sub14C) {
        Sub14C->Init(this);
        OutName = Sub6C->GetName(Idx);
        OutA = Sub6C->GetA(Idx);
        OutB = Sub6C->GetB(Idx);
    }
}
