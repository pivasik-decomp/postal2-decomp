// --- repacked from Worker 6 w92 Batch 36 (0x1022F780) ---
extern "C" char D_102BAF48[];
extern "C" char D_102BFF40[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FPoly {
    char Pad[0x104];
    int iLink;
    char Pad2[0x40];
};
struct FPolys {
    char Pad[0x28];
    FPoly* Data;
    int Num;
};
class __declspec(dllimport) UModel {
public:
    char Pad[0x54];
    FPolys* Polys;
    char Pad2[0xb4];
    int Linked;
    void Modify(int Dirty);
};

extern "C" void __stdcall RelinkPolys(UModel* Model) {
    try {
        Model->Modify(0);
        Model->Linked = 1;
        for (int i = 0; i < Model->Polys->Num; i++)
            Model->Polys->Data[i].iLink = i;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102BFF40);
        throw;
    }
}
