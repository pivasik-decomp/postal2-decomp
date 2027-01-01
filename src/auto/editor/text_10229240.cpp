// --- repacked from Worker 6 w92 Batch 57 (0x10229240) ---
extern "C" { extern const wchar_t D_102BAF48[]; extern const wchar_t D_102C0350[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct FPoly {
    int words[0x52];
    __declspec(dllimport) int __thiscall Fix();
    __declspec(dllimport) void __thiscall Reverse();
};
struct Model { char pad[0x28]; int Polys[1]; };
struct Level { char pad[0x54]; Model* pModel; };
extern "C" {
    extern Level* D_103106A4;
    FPoly* __cdecl D_102020B3(int Size, void* Arr);
}
extern "C" void __cdecl func_10229240(void* a, void* b, FPoly* Poly, int Type) {
    try {
        switch (Type) { case 1: case 3: case 4:
            if (Poly->Fix() >= 3) {
                Poly->Reverse();
                FPoly* P = D_102020B3(0x148, D_103106A4->pModel->Polys);
                if (P) *P = *Poly;
                Poly->Reverse();
            }
            break;
        }
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_102BAF48, D_102C0350); throw; }
}
