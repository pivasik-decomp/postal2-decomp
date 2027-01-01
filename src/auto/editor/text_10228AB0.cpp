// Worker 6 Batch 30 — postal2 editor/0x10228AB0 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102C0794[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct FModel_8AB0 {
    char Pad[0x5c];
    int NumNodes;
    char Pad2[0x3c];
    int NumPolys;
};
struct FTestInfo_8AB0 {
    int Polys;
    int Nodes;
    int F08;
    int AvgDepth;
    int F10;
    int F14;
    int F18;
    int F1C;
    int DepthCount;
    int F24;
    int F28;
    int DepthSum;
};
extern "C" void __cdecl D_10202126(FModel_8AB0* M, int iNode, FTestInfo_8AB0* Info, int Depth, int Zero);

void __cdecl func_10228AB0(FModel_8AB0* M, FTestInfo_8AB0* Info) {
    try {
        Info->Polys = M->NumPolys;
        Info->Nodes = M->NumNodes;
        Info->F08 = 0;
        Info->AvgDepth = 0;
        Info->F10 = 0;
        Info->F14 = 0;
        Info->F18 = 0;
        Info->F1C = 0;
        Info->DepthCount = 0;
        Info->F24 = 0;
        Info->F28 = 0;
        Info->DepthSum = 0;
        if (M->NumNodes > 0)
            D_10202126(M, 0, Info, 1, 0);
        if (Info->DepthCount > 0)
            Info->AvgDepth = Info->DepthSum / Info->DepthCount;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C0794);
        throw;
    }
}
