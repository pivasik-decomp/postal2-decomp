// --- repacked from Worker 6 w92 Batch 38 (0x1029FF40) ---
extern "C" char D_102BAF48[];
extern "C" char D_102DCD48[];
extern "C" char D_102DCDD8[];
extern "C" char D_102DCEB0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
struct UObj {
    char Pad[0x2c];
    void* Field2C;
};
UObj* __cdecl D_10202B08(void* A);
extern "C" void __cdecl func_1029E4F0(UObj* Obj, int* Out, void* Field, FOutputDevice* Ar, int D);

extern "C" int __stdcall func_1029FF40(void* A, int B, FOutputDevice* Ar, int D) {
    try {
        UObj* Obj = D_10202B08(A);
        int Count = 0;
        void* Field = Obj->Field2C;
        Ar->Logf((const wchar_t*)D_102DCD48);
        func_1029E4F0(Obj, &Count, Field, Ar, D);
        Ar->Logf((const wchar_t*)D_102DCDD8);
        return 1;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102DCEB0);
        throw;
    }
}
