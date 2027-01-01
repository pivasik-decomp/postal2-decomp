// --- repacked from Worker 6 w92 Batch 39 (0x10268500) ---
extern "C" char D_102BAF48[];
extern "C" char D_102CF11C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct Elem24 {
    char Pad[0x24];
    int GetSize();
};
struct S10268500 {
    char Pad[0x28];
    Elem24* Data;
    int Num;
    int Total();
};
int S10268500::Total() {
    try {
        int Sum = 0;
        for (int i = 0; i < Num; i++)
            Sum += Data[i].GetSize();
        return Sum;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CF11C);
        throw;
    }
}
