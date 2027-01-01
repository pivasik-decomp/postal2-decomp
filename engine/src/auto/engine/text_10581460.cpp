/* 10581460 */
// --- repacked from Worker 3 Wave 3 (0x10581460) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FName {
    int Index;
    __declspec(dllimport) int operator==(const FName& Other) const;
};
struct FEntry2C {
    FName Name;
    unsigned char pad[0x2c - sizeof(FName)];
};
struct FEntry58 {
    unsigned char pad[0x58];
    int __thiscall Call(int A);
};
struct FObj81460 {
    unsigned char pad0[0x38];
    FEntry58* Arr58;
    unsigned char pad1[0x44 - 0x3c];
    FEntry2C* Arr2C;
    int Count;
    int __thiscall Find(FName Name);
};

int __thiscall FObj81460::Find(FName Name) {
    try {
        int Found = -1;
        for (int i = 0; i < Count; ++i) {
            if (Name == Arr2C[i].Name) {
                Found = i;
            }
        }
        if (Found >= 0) {
            return Arr58[Found].Call(0);
        }
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_10581460");
        throw;
    }
}
