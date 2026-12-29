
class FString {
public:
    int Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) int operator==(const wchar_t* S) const;
};
struct TPairEB0 {
    int HashNext;
    FString Key;
    char Val[28];
};
struct TMapEB0 {
    TPairEB0* Pairs;
    int Num;
    int Max;
    int* Hash;
    int HashCount;
    int GetNum() { return Num; }
    void RemoveIndex(int Index, int Count);
    void Relax();
    int Remove(const wchar_t* Key);
};
int TMapEB0::Remove(const wchar_t* Key) {
    int Count = 0;
    if (0) {} else {
        for (int i = GetNum() - 1; i >= 0; i--) {
            TPairEB0* Pair = &Pairs[i];
            if (Pair->Key == Key) {
                RemoveIndex(i, 1);
                Count++;
            }
        }
    }
    if (Count)
        Relax();
    return Count;
}
