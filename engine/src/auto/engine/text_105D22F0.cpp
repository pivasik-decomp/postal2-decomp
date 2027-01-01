/* 105D22F0 */
// --- repacked from Worker 3 Wave 3 (0x105D22F0) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
extern "C" float __cdecl func_105D1FB0(void* Self, int A, int B, float C, int D, int E);

struct FD22F0 {
    unsigned char pad[0x5c];
    int Flag;
    float __thiscall Call(int A, int B, float C, int D);
};

float __thiscall FD22F0::Call(int A, int B, float C, int D) {
    try {
        return Flag ? func_105D1FB0(this, A, B, C, 0, D) : -1.0f;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105D22F0");
        throw;
    }
}

// --- repacked from Worker 3 Wave 4 (0x105D24E0) ---
struct FBoxD24 {
    float Min[3];
    float Max[3];
    unsigned int IsValid;
};
struct FD24E0 {
    unsigned char pad[0x28];
    FBoxD24 Box;
    FBoxD24 __thiscall GetBoxLocal(void* Other);
};
FBoxD24 __thiscall FD24E0::GetBoxLocal(void* Other) {
    try {
        return Box;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105D24E0");
        throw;
    }
}
