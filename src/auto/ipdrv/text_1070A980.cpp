// --- repacked from Worker 6 w92 Batch 51 (0x1070A980) ---
extern "C" { extern const wchar_t D_10720808[]; extern const wchar_t D_10721B60[]; extern const wchar_t D_10722074[]; extern const wchar_t D_107220A8[]; extern int D_107309F0; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" int __stdcall listen(unsigned int, int);
template<class T> struct TArray {
    T* Data; int Num; int Max;
    __declspec(dllimport) void __thiscall Empty(int Slack);
};
struct FOutputDevice { __declspec(dllimport) void __cdecl Logf(const wchar_t*, ...); };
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
struct S : public UObject {
    char pad0[0x26b];
    unsigned int Socket;
    char pad1[0x14];
    unsigned char LinkState;
    char pad2[0x0b];
    int bAccept;
    TArray<unsigned char> RecvBuf;
    void __thiscall execListen(FFrame& Stack, void* const Result);
};
void __thiscall S::execListen(FFrame& Stack, void* const Result) {
    try {
        Stack.Code++;
        if (*Stack.Code == 0x42) { Stack.Code++; (Stack.Object->*GNatives[0x42])(Stack, 0); }
        if (D_107309F0 && Socket != -1) {
            if (LinkState == 7) goto ok;
            if (LinkState == 1) {
                if (listen(Socket, bAccept ? 10 : 1) != -1) goto ok;
                ((FOutputDevice*)&Stack)->Logf(D_107220A8);
            }
            *(int*)Result = 0;
            return;
        }
        goto done;
    ok:
        LinkState = 2; RecvBuf.Empty(0);
        *(int*)Result = 1;
        return;
    done:
        *(int*)Result = 1;
    } catch (wchar_t* Err) { throw Err; }
    catch (...) {
        try {
            unsigned char* d = Stack.Node->ScriptData; appUnwindf(D_10721B60, Stack.Object->GetFullName(0), Stack.Node->GetFullName(0), Stack.Code - d);
        } catch (wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(D_10720808, D_10722074); throw; }
    }
}
