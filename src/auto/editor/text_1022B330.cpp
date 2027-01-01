// Worker 6 Batch 31 — postal2 editor/0x1022B330 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102BFFA4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FPoly {
    char Pad[0x100];
    int NumVertices;
    char Pad2[0x44];
};
struct UPolys {
    char Pad[0x28];
    FPoly* Data;
};
struct UModel {
    char Pad[0x54];
    UPolys* Polys;
};
extern "C" int __cdecl D_1020234C(FPoly* A, FPoly* B);

extern "C" void __cdecl func_1022B330(UModel* Model, int* Idx, int Num) {
    try {
        int bChanged = 1;
        while (bChanged) {
            bChanged = 0;
            for (int i = 0; i < Num; i++) {
                FPoly* P1 = &Model->Polys->Data[Idx[i]];
                if (P1->NumVertices > 0) {
                    for (int j = i + 1; j < Num; j++) {
                        FPoly* P2 = &Model->Polys->Data[Idx[j]];
                        if (P2->NumVertices > 0) {
                            if (D_1020234C(P1, P2)) {
                                bChanged = 1;
                            }
                        }
                    }
                }
            }
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102BFFA4);
        throw;
    }
}
