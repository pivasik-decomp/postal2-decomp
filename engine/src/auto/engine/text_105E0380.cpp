// --- repacked from src/auto/engine/text_105E09A0.cpp (0x105E09A0) ---
class __declspec(dllimport) UObject {
public:
    unsigned long GetIndex() const;
};
struct Pair {
    int Next;
    UObject* Key;
    int Val;
};
struct TMap105E09A0 {
    Pair* Data;
    int Num;
    int Max;
    int* Hash;
    int HashCount;
    int& Add(UObject* const& Key, const int& Val);
    int& func_105E09A0(UObject* const& Key, const int& Val);
};
int& TMap105E09A0::func_105E09A0(UObject* const& Key, const int& Val) {
    unsigned int h = Key ? Key->GetIndex() : 0;
    for (int i = Hash[h & (HashCount - 1)]; i != -1; i = Data[i].Next) {
        if (Data[i].Key == Key) {
            Data[i].Val = Val;
            return Data[i].Val;
        }
    }
    return Add(Key, Val);
}
