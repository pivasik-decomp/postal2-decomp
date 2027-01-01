// Worker 6 Batch 29 — postal2 editor/0x1022AFC0 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102C0280[];
extern "C" void* D_103106A4;
extern "C" void* __cdecl D_102020B3(int Size, void* Arr);
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct FPoly {
    int Data[0x148 / 4];
    __declspec(dllimport) int Fix();
};
struct FPolys {
    char Pad[0x28];
    FPoly* Data;
};
struct UModel {
    char Pad[0x54];
    FPolys* Polys;
};

void __cdecl func_1022AFC0(void* A, void* B, FPoly* Poly, int Mode) {
    try {
        switch (Mode) {
        case 1:
        case 3:
            if (Poly->Fix() >= 3) {
                FPoly* Dst = (FPoly*)D_102020B3(sizeof(FPoly), (char*)((UModel*)D_103106A4)->Polys + 0x28);
                if (Dst)
                    *Dst = *Poly;
            }
            break;
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C0280);
        throw;
    }
}
