class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(const wchar_t* Fmt, ...);
};

__declspec(dllimport) extern FOutputDevice* GLog;

extern "C" {
    extern const wchar_t D_10672CA8[];
}

class __declspec(dllimport) UObject {
public:
    const wchar_t* GetName() const;
};

struct ObjBase {
    virtual void pad00() = 0; virtual void pad04() = 0; virtual void pad08() = 0; virtual void pad0c() = 0;
    virtual void pad10() = 0; virtual void pad14() = 0; virtual void pad18() = 0; virtual void pad1c() = 0;
    virtual void pad20() = 0; virtual void pad24() = 0; virtual void pad28() = 0; virtual void pad2c() = 0;
    virtual void pad30() = 0; virtual void pad34() = 0; virtual void pad38() = 0; virtual void pad3c() = 0;
    virtual void pad40() = 0; virtual void pad44() = 0; virtual void pad48() = 0; virtual void pad4c() = 0;
    virtual void pad50() = 0; virtual void pad54() = 0; virtual void pad58() = 0; virtual void pad5c() = 0;
    virtual void pad60() = 0; virtual void pad64() = 0;
    virtual void* vf68(void* A);
};

struct NotifyBase {
    virtual void pad00() = 0; virtual void pad04() = 0; virtual void pad08() = 0; virtual void pad0c() = 0;
    virtual void pad10() = 0; virtual void pad14() = 0; virtual void pad18() = 0; virtual void pad1c() = 0;
    virtual void pad20() = 0; virtual void pad24() = 0; virtual void pad28() = 0; virtual void pad2c() = 0;
    virtual void pad30() = 0; virtual void pad34() = 0; virtual void pad38() = 0; virtual void pad3c() = 0;
    virtual void pad40() = 0; virtual void pad44() = 0; virtual void pad48() = 0; virtual void pad4c() = 0;
    virtual void pad50() = 0; virtual void pad54() = 0; virtual void pad58() = 0; virtual void pad5c() = 0;
    virtual void pad60() = 0; virtual void pad64() = 0;
    virtual void vf68(void* A, int B);
};

struct ArrEntry {
    ObjBase* Obj;
    unsigned char pad[0x14];
};

struct ChanEntry {
    unsigned char pad0[0x04];
    int FoundIdx;
    ObjBase* A;
    unsigned char pad1[0x04];
    float Time;
    unsigned char pad2[0x70 - 0x14];
};

class AnimObj {
public:
    virtual void pad00() = 0; virtual void pad04() = 0; virtual void pad08() = 0; virtual void pad0c() = 0;
    virtual void pad10() = 0; virtual void pad14() = 0; virtual void pad18() = 0; virtual void pad1c() = 0;
    virtual void pad20() = 0; virtual void pad24() = 0; virtual void pad28() = 0; virtual void pad2c() = 0;
    virtual void pad30() = 0; virtual void pad34() = 0; virtual void pad38() = 0; virtual void pad3c() = 0;
    virtual void pad40() = 0; virtual void pad44() = 0; virtual void pad48() = 0; virtual void pad4c() = 0;
    virtual void pad50() = 0; virtual void pad54() = 0; virtual void pad58() = 0; virtual void pad5c() = 0;
    virtual void pad60() = 0; virtual void pad64() = 0; virtual void pad68() = 0; virtual void pad6c() = 0;
    virtual void pad70() = 0; virtual void pad74() = 0; virtual void pad78() = 0; virtual void pad7c() = 0;
    virtual void pad80() = 0; virtual void pad84() = 0; virtual void pad88() = 0; virtual void pad8c() = 0;
    virtual void pad90() = 0; virtual void pad94() = 0; virtual void pad98() = 0; virtual void pad9c() = 0;
    virtual void pada0() = 0; virtual void pada4() = 0; virtual void pada8() = 0; virtual void padac() = 0;
    virtual void padb0() = 0; virtual void padb4() = 0; virtual void padb8() = 0; virtual void padbc() = 0;
    virtual void padc0() = 0; virtual void padc4() = 0;
    virtual int vfc8(void* Mesh);
    virtual float vfcc(void* Mesh, int i);
    virtual void padd0() = 0;
    virtual NotifyBase* vfd4(void* Mesh, int i);
    virtual void padd8() = 0; virtual void paddc() = 0;
    virtual void pade0() = 0; virtual void pade4() = 0; virtual void pade8() = 0; virtual void padec() = 0;
    virtual void padf0() = 0; virtual void padf4() = 0; virtual void padf8() = 0; virtual void padfc() = 0;
    virtual void pad100() = 0; virtual void pad104() = 0; virtual void pad108() = 0; virtual void pad10c() = 0;
    virtual void pad110() = 0; virtual void pad114() = 0; virtual void pad118() = 0; virtual void pad11c() = 0;
    virtual void pad120() = 0; virtual void pad124() = 0; virtual void pad128() = 0;
    virtual ObjBase* vf12c(ObjBase* A);

    unsigned char pad0[0x58 - 0x04];
    int Field58;
    unsigned char pad1[0xa4 - 0x5c];
    ArrEntry* ArrData;
    int ArrNum;
    unsigned char pad2[0xf4 - 0xac];
    ChanEntry* Entries;
    int NumEntries;

    int __thiscall sub_10583F20(int Idx);
    int FindObj(ObjBase* Obj) {
        for (int i = 0; i < ArrNum; i++) {
            if (ArrData[i].Obj == Obj) {
                return i;
            }
        }
        return -1;
    }
    int __thiscall func_105739A0(ObjBase* A, float B, float C, int Idx);
};

int AnimObj::func_105739A0(ObjBase* A, float B, float C, int Idx) {
    if (!sub_10583F20(Idx)) {
        return 0;
    }
    if (NumEntries <= Idx || Idx < 0) {
        GLog->Logf(D_10672CA8, Idx, ((UObject*)this)->GetName());
        return 0;
    }
    ObjBase* Obj = vf12c(A);
    if (Obj) {
        void* Mesh = Obj->vf68(A);
        if (Mesh) {
            for (int i = 0; i < vfc8(Mesh); i++) {
                float Val = vfcc(Mesh, i);
                float Prev = B - C;
                if ((C > 0.0f && ((Val <= B && Val > Prev) || Val > Prev + 1.0f))
                    || (C < 0.0f && Val >= B && Val < Prev)) {
                    NotifyBase* Notify = vfd4(Mesh, i);
                    if (Notify) {
                        Notify->vf68(this, Field58);
                    }
                }
            }
        }
        int Found = FindObj(Obj);
        Entries[Idx].FoundIdx = Found;
        Entries[Idx].Time = B;
        Entries[Idx].A = A;
        return 1;
    }
    return 0;
}
