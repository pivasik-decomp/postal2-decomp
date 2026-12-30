class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
template<class T> class TArray : public FArray {
public:
    T& operator()(int i) { return ((T*)Data)[i]; }
};
class FName {
public:
    int Index;
    __declspec(dllimport) int operator==(const FName&) const;
};
struct Actor {
    char pad[0x48];
    FName Name;
};
struct Level {
    char pad[0x2c];
    TArray<Actor*> Actors;
};
struct XLevelHolder {
    char pad[0x84];
    Level* XLevel;
};
struct Item32 {
    FName Name;
    char pad[0x20 - 4];
};
struct Obj {
    char pad0[0x308];
    XLevelHolder* Holder;
    char pad1[0x38c - 0x30c];
    TArray<Item32> Items;
    char pad2[0x448 - 0x398];
    TArray<Actor*> Out;
    void __thiscall func_1049F6E0();
};
void Obj::func_1049F6E0() {
    if (!Holder) return;
    Out.Empty(4, 0);
    Out.Add(Items.ArrayNum, 4);
    Level* L = Holder->XLevel;
    for (int i = 0; i < Items.ArrayNum; i++) {
        Out(i) = 0;
        for (int j = 0; j < L->Actors.ArrayNum; j++) {
            if (L->Actors(j) && L->Actors(j)->Name == Items(i).Name) {
                Out(i) = L->Actors(j);
                break;
            }
        }
    }
}
