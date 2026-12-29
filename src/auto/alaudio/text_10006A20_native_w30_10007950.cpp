struct SoundSlot {
    int Id;             // 0x00
    int pad04;          // 0x04
    int Actor;          // 0x08
    char pad0C[0x3C];   // 0x0C
    unsigned char Flags;// 0x48
    char pad49[0x23];   // 0x49
};

struct UALAudio {
    char pad[0x7C];
    SoundSlot* Data;    // 0x7C
    int Num;            // 0x80

    void __thiscall func_100077F0(int Idx);
    int __thiscall func_10007950(int Actor, int Id);
};

int __thiscall UALAudio::func_10007950(int Actor, int Id) {
    int Result = 0;
    if (!Actor && !Id) {
        for (int i = 0; i < Num; i++) {
            if (!(Data[i].Flags & 8))
                func_100077F0(i);
        }
        return 1;
    }
    for (int i = 0; i < Num; i++) {
        if (Id) {
            if (Actor) {
                if (Actor == Data[i].Actor && Id == Data[i].Id) {
                    func_100077F0(i);
                    Result = 1;
                }
            } else {
                if (Id == Data[i].Id) {
                    func_100077F0(i);
                    Result = 1;
                }
            }
        } else if (Actor) {
            if (Actor == Data[i].Actor) {
                func_100077F0(i);
                Result = 1;
            }
        }
    }
    return Result;
}
