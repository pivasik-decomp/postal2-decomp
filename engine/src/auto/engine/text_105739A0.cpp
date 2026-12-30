struct FName { int Index; };
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
extern const wchar_t LogFmt[];
struct FAnimNotify {
    int Pad00;
    int TrackIdx;
    FName SeqObj;
    int Pad0C;
    float StartTime;
    unsigned char Pad14[0x70 - 0x14];
};
struct FTrackEntry {
    void* Obj;
    unsigned char Pad04[0x18 - 0x04];
};
struct FNotifyObj {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c();
    virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c();
    virtual void p40(); virtual void p44(); virtual void p48(); virtual void p4c();
    virtual void p50(); virtual void p54(); virtual void p58(); virtual void p5c();
    virtual void p60(); virtual void p64();
    virtual void Notify(void* Inst, void* Owner);
};
struct FSeq {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c();
    virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c();
    virtual void p40(); virtual void p44(); virtual void p48(); virtual void p4c();
    virtual void p50(); virtual void p54(); virtual void p58(); virtual void p5c();
    virtual void p60(); virtual void p64();
    virtual void* GetSeq(FName Name);
};
struct UObject {
    virtual void v00();
    __declspec(dllimport) const wchar_t* GetName() const;
};
struct FMeshInstance : public UObject {
    int CheckChannel(int Channel);
    unsigned char Pad00[0x54];
    void* Owner;
    unsigned char Pad5C[0xa4 - 0x5c];
    FTrackEntry* Tracks;
    int NumTracks;
    unsigned char PadAC[0xf4 - 0xac];
    FAnimNotify* Notifies;
    int NumNotifies;
    virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4();
    virtual int GetNumNotifies(void* Seq);
    virtual float GetNotifyTime(void* Seq, int Idx);
    virtual void vd0();
    virtual FNotifyObj* GetNotifyObj(void* Seq, int Idx);
    virtual void vd8(); virtual void vdc(); virtual void ve0(); virtual void ve4();
    virtual void ve8(); virtual void vec(); virtual void vf0(); virtual void vf4();
    virtual void vf8(); virtual void vfc(); virtual void v100(); virtual void v104();
    virtual void v108(); virtual void v10c(); virtual void v110(); virtual void v114();
    virtual void v118(); virtual void v11c(); virtual void v120(); virtual void v124();
    virtual void v128();
    virtual FSeq* GetAnimObj(FName Name);
    int PlayAnim_105739A0(FName Name, float NewTime, float DeltaTime, int Channel);
};
int FMeshInstance::PlayAnim_105739A0(FName Name, float NewTime, float DeltaTime, int Channel) {
    if (!CheckChannel(Channel)) return 0;
    if (NumNotifies > Channel && Channel >= 0) {
        FSeq* Anim = GetAnimObj(Name);
        if (Anim) {
            void* Seq = Anim->GetSeq(Name);
            if (Seq) {
                for (int i = 0; i < GetNumNotifies(Seq); i++) {
                    float OldTime = NewTime - DeltaTime;
                    float T = GetNotifyTime(Seq, i);
                    if ((DeltaTime > 0.0f && ((T <= NewTime && T > OldTime) || T > OldTime + 1.0f)) ||
                        (DeltaTime < 0.0f && T >= NewTime && T < OldTime)) {
                        FNotifyObj* Obj = GetNotifyObj(Seq, i);
                        if (Obj) Obj->Notify(this, Owner);
                    }
                }
            }
            int Found;
            for (int i = 0; i < NumTracks; i++) {
                if (Tracks[i].Obj == Anim) {
                    Found = i;
                    goto found;
                }
            }
            Found = -1;
        found:
            Notifies[Channel].TrackIdx = Found;
            Notifies[Channel].StartTime = NewTime;
            Notifies[Channel].SeqObj = Name;
            return 1;
        }
        return 0;
    }
    GLog->Logf(LogFmt, Channel, GetName());
    return 0;
}
