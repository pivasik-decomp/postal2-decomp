class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
};

struct Elem10 {
    unsigned int Data[4];
};

class TArray10 : public FArray {
public:
    TArray10& operator=(const TArray10& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem10), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int Idx = Add(1, sizeof(Elem10));
                Elem10* Dest = (Elem10*)Data + Idx;
                if (Dest) {
                    const Elem10* Src = (const Elem10*)Other.Data + i;
                    *Dest = *Src;
                }
            }
        }
        return *this;
    }
};
TArray10& (TArray10::*force_10012EE0)(const TArray10&) = &TArray10::operator=;
