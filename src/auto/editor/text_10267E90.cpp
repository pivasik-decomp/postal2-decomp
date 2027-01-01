// --- repacked from Worker 6 w92 Batch 39 (0x10267E90) ---
extern "C" char D_102BAF48[];
extern "C" char D_102CEAC0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

inline void* operator new(unsigned int, void* p) { return p; }
struct FObjRec {
    FObjRec(void* Owner, int a, int b, int c, int d, int e, int f, int g, int h);
};
void* __cdecl AllocRec(int Size, void* Arr);
struct UTrans {
    int Pad;
    int Arr[3];
    void SaveObj(int a, int b, int c, int d, int e, int f, int g, int h);
};
void UTrans::SaveObj(int a, int b, int c, int d, int e, int f, int g, int h) {
    try {
        FObjRec* R = (FObjRec*)AllocRec(0x30, Arr);
        if (R)
            ::new (R) FObjRec(this, a, b, c, d, e, f, g, h);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CEAC0);
        throw;
    }
}
