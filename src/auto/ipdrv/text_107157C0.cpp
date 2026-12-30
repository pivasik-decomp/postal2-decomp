class __declspec(dllimport) FString {
public:
    int operator==(const wchar_t* Other) const;
    unsigned char pad[12];
};

struct TPairSS {
    int HashNext;
    FString Key;
    FString Value;
};

struct TMapSS {
    TPairSS* Data;
    int ArrayNum;
    int ArrayMax;
    int* Hash;
    int HashCount;
    void RemoveAt(int Index, int Count = 1);
    void Rehash();
    int Remove(const wchar_t* Key);
};

int TMapSS::Remove(const wchar_t* Key) {
    int Count = 0;
    for (int i = ArrayNum - 1; i >= 0; --i) {
        if (Data[i].Key == Key) {
            RemoveAt(i, 1);
            Count++;
        }
    }
    if (Count) {
        int Threshold = ArrayNum * 2 + 8;
        if (HashCount > Threshold) {
            int NewHashCount = HashCount;
            while (NewHashCount > Threshold) {
                NewHashCount /= 2;
            }
            HashCount = NewHashCount;
        }
        Rehash();
    }
    return Count;
}
