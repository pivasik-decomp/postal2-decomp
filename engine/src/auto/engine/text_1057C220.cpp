// --- repacked from src/auto/engine/text_1057C4C0.cpp (0x1057C4C0) ---
enum EName { NAME_None = 0 };
class __declspec(dllimport) FName {
public:
    FName(EName E);
    int operator!=(const FName& Other) const;
};
struct Entry70 {
    char p0[8];
    FName Name;
    float f0c;
    float f10;
    char p14[4];
    float f18;
    char p1c[0x70 - 0x1c];
};
struct Obj1057C4C0 {
    char pad[0xf4];
    Entry70* Data;
    int Num;
    int func_1057C4C0(int Idx);
};
int Obj1057C4C0::func_1057C4C0(int Idx) {
    if (Idx < Num && Idx >= 0 && Data[Idx].Name != FName(NAME_None)) {
        if (Data[Idx].f10 < 0.0f) {
            if (Data[Idx].f18 != 0.0f)
                return 1;
        } else {
            if (Data[Idx].f0c != 0.0f)
                return 1;
        }
    }
    return 0;
}
