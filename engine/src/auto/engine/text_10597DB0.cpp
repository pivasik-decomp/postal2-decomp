class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int AddZeroed(int ElementSize, int Count);
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
};

template<class T>
class TArray : public FArray {
public:
    T& operator()(int i) { return ((T*)Data)[i]; }
    int Num() const { return ArrayNum; }
    void AddZeroed(int n = 1) { FArray::AddZeroed(sizeof(T), n); }
    void Empty(int Slack = 0) { FArray::Empty(sizeof(T), Slack); }
};

struct FSmoothEntry {
    int Index;              // 0x00
    int WindowSize;         // 0x04
    int SampleCount;        // 0x08
    int Pad;                // 0x0c
    TArray<unsigned int> Samples; // 0x10
};

extern unsigned int* D_1093A504;

class FStatTracker10597DB0 {
public:
    char pad0[0x100];
    TArray<FSmoothEntry> Entries; // 0x100

    void __thiscall Update(int StatId, int WindowSize);
};

void __thiscall FStatTracker10597DB0::Update(int StatId, int WindowSize) {
    unsigned int& Val = D_1093A504[StatId];
    if (StatId + 1 > Entries.Num())
        Entries.AddZeroed(StatId + 1 - Entries.Num());
    if (Entries(StatId).WindowSize != WindowSize) {
        Entries(StatId).WindowSize = WindowSize;
        Entries(StatId).Samples.Empty(0);
        Entries(StatId).Samples.AddZeroed(WindowSize);
        Entries(StatId).SampleCount = 0;
    }
    int NextCount = Entries(StatId).SampleCount + 1;
    int MaxCount = Entries(StatId).WindowSize + 3;
    Entries(StatId).SampleCount = (MaxCount <= NextCount) ? MaxCount : NextCount;
    if (Entries(StatId).SampleCount > 3) {
        int Count = Entries(StatId).SampleCount - 3;
        Entries(StatId).Samples(Entries(StatId).Index) = Val;
        __int64 Sum = 0;
        for (int i = 0; i < Count; ++i) {
            Sum += Entries(StatId).Samples(i);
        }
        Entries(StatId).Index = (Entries(StatId).Index + 1) % Entries(StatId).WindowSize;
        Val = (unsigned int)(Sum / (__int64)Count);
    }
}
