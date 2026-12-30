struct FEventItem {
    int f00;
    int f04;
    float f08;
    int f0c;
    int f10;
};
struct FEventArray {
    FEventItem* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count);
};
struct FLevelInfo {
    unsigned char pad00[0xd8];
    double TimeSeconds;
};
struct Obj_9120 {
    unsigned char pad00[0x84];
    FLevelInfo* Level;
    unsigned char pad88[0x31c - 0x88];
    FEventArray Events;
    void TriggerEvent(int a, int b, int c, int d);
};

extern "C" int __fastcall func_103D9120(Obj_9120* Self, void* /*edx*/, int /*a*/, int /*b*/) {
    for (int i = 0; i < Self->Events.ArrayNum; i++) {
        if (Self->Level->TimeSeconds > Self->Events.Data[i].f08) {
            Self->TriggerEvent(Self->Events.Data[i].f04, Self->Events.Data[i].f00, Self->Events.Data[i].f0c, Self->Events.Data[i].f10);
            Self->Events.Remove(i, 1);
        }
    }
    return 1;
}
