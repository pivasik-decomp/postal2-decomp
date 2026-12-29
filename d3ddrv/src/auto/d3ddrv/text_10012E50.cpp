class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
};

struct Elem42C {
    unsigned int Data[0x10b];
};

class TArray42C : public FArray {
public:
    TArray42C& operator=(const TArray42C& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem42C), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int Idx = Add(1, sizeof(Elem42C));
                Elem42C* Dest = (Elem42C*)Data + Idx;
                if (Dest) {
                    const Elem42C* Src = (const Elem42C*)Other.Data + i;
                    *Dest = *Src;
                }
            }
        }
        return *this;
    }
};
TArray42C& (TArray42C::*force_10012E50)(const TArray42C&) = &TArray42C::operator=;
