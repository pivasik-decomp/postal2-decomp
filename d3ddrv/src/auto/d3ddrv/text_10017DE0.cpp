class FCachedTex {
public:
    unsigned char pad[0x30];
    int bIsCubemap;
};

class FBaseMat {
public:
    virtual void pad0(); virtual void pad1(); virtual void pad2(); virtual void pad3();
    virtual void pad4(); virtual void pad5(); virtual void pad6(); virtual void pad7();
    virtual void pad8(); virtual void pad9(); virtual void pad10(); virtual void pad11();
    virtual void pad12(); virtual void pad13(); virtual void pad14(); virtual void pad15();
    virtual void pad16(); virtual void pad17(); virtual void pad18(); virtual void pad19();
    virtual void pad20(); virtual void pad21(); virtual void pad22(); virtual void pad23();
    virtual void pad24(); virtual void pad25(); virtual void pad26(); virtual void pad27();
    virtual void pad28(); virtual void pad29(); virtual void pad30(); virtual void pad31();
    virtual void pad32(); virtual void pad33(); virtual void pad34(); virtual void pad35();
    virtual void* GetRenderInterface(void);
    virtual FBaseMat* GetCurrent(double Time, void* Viewport);
    unsigned char pad38[0x35];
    unsigned char UClamp;
    unsigned char VClamp;
};

#pragma pack(push, 4)
struct FViewport {
    unsigned char pad[0x12c];
    double Time;
};
#pragma pack(pop)

struct FStageDesc {
    FCachedTex* Tex;
    int UMode;
    int VMode;
    int Filter;
};

struct FRenDev {
    unsigned char pad[0x4678];
    int DefaultFilter;
};

class CD3DRI17DE0 {
public:
    unsigned char pad[4];
    FRenDev* RenDev;
    FViewport* Viewport;
    FCachedTex* CacheTexture(void* RI);
    void SetTextureStage(FStageDesc* Stage, FBaseMat* Mat);
};

void CD3DRI17DE0::SetTextureStage(FStageDesc* Stage, FBaseMat* Mat) {
    if (Mat) {
        FCachedTex* Tex = CacheTexture(Mat->GetCurrent(Viewport->Time, Viewport)->GetRenderInterface());
        Stage->Tex = Tex;
        if (Tex->bIsCubemap) {
            Stage->UMode = RenDev->DefaultFilter;
            Stage->VMode = RenDev->DefaultFilter;
        } else {
            switch (Mat->UClamp) {
            case 0: Stage->UMode = 1; break;
            case 1: Stage->UMode = 3; break;
            }
            switch (Mat->VClamp) {
            case 0: Stage->VMode = 1; break;
            case 1: Stage->VMode = 3; break;
            }
        }
        Stage->Filter = RenDev->DefaultFilter;
    } else {
        Stage->Tex = 0;
    }
}
