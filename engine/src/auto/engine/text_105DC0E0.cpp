/* 105DC0E0 */
// --- repacked from Worker 3 Wave 5 (0x105DC5A0) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
class FString {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) FString(const wchar_t* In);
    __declspec(dllimport) ~FString();
    __declspec(dllimport) FString operator+(const wchar_t* Str);
};
struct FObjDC5 {
    unsigned char pad[0x30];
    int Flag;
    FString __thiscall Get();
};
FString __thiscall FObjDC5::Get() {
    try {
        return FString(L"Prefix") + (Flag ? L"True" : L"False");
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105DC5A0");
        throw;
    }
}
