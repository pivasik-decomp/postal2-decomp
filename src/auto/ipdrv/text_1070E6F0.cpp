// --- repacked from Worker 6 w92 Batch 45 (0x1070E6F0) ---
extern "C" char D_10726098[];
extern "C" char D_10726098[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) FArray {
public:
    int Add(int Count, int ElementSize);
    void** Data;
    int Num;
    int Max;
};
struct S1070E6F0 {
    int Pad;
    FArray Arr;
    void AddItem(void* p);
};
void S1070E6F0::AddItem(void* p) {
    try {
        int idx = Arr.Add(1, 4);
        Arr.Data[idx] = p;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_10726098, (const wchar_t*)D_10726098);
        throw;
    }
}
