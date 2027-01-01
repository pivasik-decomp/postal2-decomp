// --- repacked from Worker 6 w92 Batch 50 (0x10707B00) ---
extern "C" { extern const wchar_t D_10720808[]; extern const wchar_t D_10721B60[]; extern const wchar_t D_10721D88[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct FString {
    void* Data; int Num; int Max;
    __declspec(dllimport) ~FString();
    __declspec(dllimport) FString& operator=(const FString&);
};
FString __cdecl D_107010DC();
struct UObject {
    __declspec(dllimport) const wchar_t* __thiscall GetFullName(wchar_t* Str) const;
};
struct UStruct : public UObject {
    char pad[0x48];
    unsigned char* ScriptData;
};
struct FFrame {
    void* vtbl;
    UStruct* Node;
    UObject* Object;
    unsigned char* Code;
};
typedef void (__thiscall UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) Native GNatives[];
#define P_FINISH \
    Stack.Code++; \
    if (*Stack.Code == 0x42) { \
        Stack.Code++; \
        (Stack.Object->*GNatives[0x42])(Stack, 0); \
    }
struct S : public UObject {
    void __thiscall execGetLocalIP(FFrame& Stack, void* const Result);
};
void __thiscall S::execGetLocalIP(FFrame& Stack, void* const Result) {
    try {
        P_FINISH;
        *(FString*)Result = D_107010DC();
    } catch (wchar_t* Err) { throw Err; }
    catch (...) {
        try {
            unsigned char* d = Stack.Node->ScriptData;
            appUnwindf(D_10721B60, Stack.Object->GetFullName(0), Stack.Node->GetFullName(0), Stack.Code - d);
        } catch (wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(D_10720808, D_10721D88); throw; }
    }
}
