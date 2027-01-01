// --- repacked from Worker 6 w92 Batch 36 (0x10233B70) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C14F8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FPoly {
    int Data[0x52];
};
struct FPolys {
    char Pad[0x28];
    FPoly* Data;
};
struct UBrush {
    char Pad[0x54];
    FPolys* Polys;
};
struct UBrushActor {
    char Pad[0x158];
    UBrush* Brush;
};
struct FBspSurf {
    char Pad[0x18];
    int iBrushPoly;
    UBrushActor* Actor;
    char Pad2[0x20];
};
struct UModel {
    char Pad[0x98];
    FBspSurf* Surfs;
};

extern "C" int __stdcall GetSurfPoly(UModel* Model, int iSurf, FPoly* OutPoly) {
    try {
        FBspSurf& Surf = Model->Surfs[iSurf];
        UBrushActor* Actor = Surf.Actor;
        if (!Actor)
            return 0;
        *OutPoly = Actor->Brush->Polys->Data[Surf.iBrushPoly];
        return 1;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C14F8);
        throw;
    }
}
