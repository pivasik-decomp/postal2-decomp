// --- repacked from src/auto/engine/text_1058D4A0.cpp (0x1058D4A0) ---
class __declspec(dllimport) FString { public: char pad[0x0c]; int operator==(const wchar_t* S) const; };
extern int __cdecl appStrihash(const wchar_t* S);
struct Pair { int Next; FString Key; int Val; };
struct TMap1058D4A0 {
    Pair* Data; int Num; int Max; int* Hash; int HashCount;
    int& Add(const wchar_t* Key, const int& Val);
    int& func_1058D4A0(const wchar_t* Key, const int& Val);
};
int& TMap1058D4A0::func_1058D4A0(const wchar_t* Key, const int& Val) {
    int iHash = appStrihash(Key) & (HashCount - 1);
    for (int i = Hash[iHash]; i != -1; i = Data[i].Next) {
        if (Data[i].Key == Key) {
            Data[i].Val = Val;
            return Data[i].Val;
        }
    }
    return Add(Key, Val);
}
