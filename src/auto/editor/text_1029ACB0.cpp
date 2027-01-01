// --- repacked from Worker 6 w92 Batch 39 (0x1029ACB0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102DBC90[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct FVector { float X, Y, Z; };
class __declspec(dllimport) FBox {
public:
    FBox& operator+=(const FVector& Other);
};
struct FPoly {
    char Pad[0x30];
    FVector Vertex[16];
    char Pad2[0x10];
    int NumVertices;
};
extern "C" void __cdecl AddPolysToBox(FBox& Box, FPoly** Polys, int NumPolys) {
    try {
        for (int i = 0; i < NumPolys; i++)
            for (int j = 0; j < Polys[i]->NumVertices; j++)
                Box += Polys[i]->Vertex[j];
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102DBC90);
        throw;
    }
}
