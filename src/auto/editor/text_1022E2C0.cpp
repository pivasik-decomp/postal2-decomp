// --- repacked from Worker 6 w92 Batch 36 (0x1022E2C0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102BFFC8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FPoly {
    char Pad[0x104];
    int iLink;
    char Pad2[0x40];
};
struct FPolyArray {
    FPoly* Data;
    int Num;
    void Empty(int Slack);
};
struct FPolys {
    char Pad[0x28];
    FPolyArray Element;
};
struct UModel {
    char Pad[0x54];
    FPolys* Polys;
    int PadMid;
    int Nodes;
};
void __cdecl RebuildFromNodes(UModel* Model, int Flag);

extern "C" void __stdcall RebuildPolys(UModel* Model, int SkipRelink, int Flag) {
    try {
        Model->Polys->Element.Empty(0);
        if (Model->Nodes)
            RebuildFromNodes(Model, Flag);
        if (!SkipRelink) {
            for (int i = 0; i < Model->Polys->Element.Num; i++)
                Model->Polys->Element.Data[i].iLink = i;
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102BFFC8);
        throw;
    }
}
