#include "common.h"
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102DB558[];
extern const wchar_t D_102DB5A8[];
template<class T> __forceinline T Max(T A, T B) { return (A >= B) ? A : B; }
struct FFeedbackContext {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10();
    virtual void __cdecl StatusUpdatef(int Numerator, int Denominator, const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FFeedbackContext* GWarn;
struct FBspNode {
    char pad0[0x38];
    int iChild[2];
    char pad40[0x50];
};
struct UModel {
    char pad0[0x58];
    FBspNode* NodesData;
};
struct FVisNode {
    char pad0[0x148];
    int a148;
    int a14c;
    char pad150[0x10];
    FVisNode* Next;
    unsigned char Depth;
    char pad165[0x03];
    int Count;
};
struct FEd {
    char pad0[0x10];
    UModel* Model;
    char pad14[0x10000];
    int Total;
    char pad10018[0x14];
    int Progress;
    int MaxCount;
    char pad10034[0x18];
    FVisNode** Lists;
    void Recurse(int iNode);
    void Filter(int a1, int a2, int a3, int a4, FVisNode* A, FVisNode* B, FVisNode* C, int a8, int a9);
    void ProcessNode(int iNode);
};
void FEd::ProcessNode(int iNode) {
    try {
        FBspNode& Node = Model->NodesData[iNode];
        int Sum = 0;
        for (FVisNode* V = Lists[iNode]; V; V = V->Next)
            V->Depth++;
        for (int i = 0; i < 2; i++) {
            if (Node.iChild[i] != -1)
                Recurse(Node.iChild[i]);
        }
        for (FVisNode* V = Lists[iNode]; V; V = V->Next) {
            GWarn->StatusUpdatef(Progress, Total, D_102DB5A8, Progress, Total);
            Filter(V->a148, V->a14c, V->a148, V->a14c, V, V, V, 1, 0);
            Progress++;
            Sum += V->Count;
        }
        for (FVisNode* V = Lists[iNode]; V; V = V->Next)
            V->Depth--;
        MaxCount = Max(MaxCount, Sum);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_102BAF48, D_102DB558);
        throw;
    }
}
