class FMatrix {
public:
    float M[4][4];
    __declspec(dllimport) void operator*=(FMatrix Other);
};

class UMaterial {
public:
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void pad8();
    virtual void pad9();
    virtual void pad10();
    virtual void pad11();
    virtual void pad12();
    virtual void pad13();
    virtual void pad14();
    virtual void pad15();
    virtual void pad16();
    virtual void pad17();
    virtual void pad18();
    virtual void pad19();
    virtual void pad20();
    virtual void pad21();
    virtual void pad22();
    virtual void pad23();
    virtual void pad24();
    virtual void pad25();
    virtual void pad26();
    virtual void pad27();
    virtual void pad28();
    virtual void pad29();
    virtual void pad30();
    virtual void pad31();
    virtual void pad32();
    virtual void pad33();
    virtual UMaterial* Get(void);
    virtual int RequiresSorting(void);
    virtual FMatrix* GetMatrix(float TimeSeconds);
};

class UModifier : public UMaterial {
public:
    char pad[0x34];
    UMaterial* Material;
};

class UTexModifier : public UModifier {
public:
    unsigned char TexCoordSource;
    unsigned char TexCoordCount;
    unsigned char pad3e[2];
    unsigned int TexCoordProjected : 1;
};

class UTexCoordMaterial : public UModifier {
public:
    unsigned char TexCoordSource;
    unsigned char pad3d[3];
    unsigned int ClampU : 1;
    unsigned int ClampV : 1;
    unsigned int MirrorU : 1;
    unsigned int MirrorV : 1;
    unsigned char WrapMode;
};

class UTexPannerOrOsc : public UModifier {
public:
    int Val3c;
    unsigned int Flag0 : 1;
    unsigned int Flag1 : 1;
};

class UTexEnvMap : public UModifier {
public:
    int EnvType;
    unsigned int EnvFlag : 1;
};

struct FTimeHolder { char pad[0x2c4]; float TimeSeconds; };
struct FLevelHolder { char pad[0x80]; FTimeHolder* TimeObj; };
struct FSceneHolder { char pad[0x30]; FLevelHolder* Level; };
struct FViewportHolder { char pad[0x08]; FSceneHolder* Viewport; };

struct FModInfo {
    int UseMatrix;
    int UseTexCoord;
    int UseWrap;
    int UseEnv;
    FMatrix Matrix;
    unsigned char TexCoordSource;
    unsigned char TexCoordCount;
    unsigned char pad52[2];
    int TexCoordProjected;
    unsigned char WrapSource;
    unsigned char pad59[3];
    int ClampU;
    int ClampV;
    int MirrorU;
    int MirrorV;
    unsigned char WrapMode;
    unsigned char pad6d[3];
    int Val70;
    int Flag74;
    UModifier* TopMod;
    int EnvType;
    int EnvFlag;
};

extern "C" {
    UMaterial* __cdecl func_10013810(UMaterial*);
    UModifier* __cdecl func_10013900(UMaterial*);
    UTexModifier* __cdecl func_10013990(UMaterial*);
    UTexCoordMaterial* __cdecl func_100138D0(UMaterial*);
    UTexPannerOrOsc* __cdecl func_10013840(UMaterial*);
    UTexEnvMap* __cdecl func_10013930(UMaterial*);
}

extern "C" UMaterial* __cdecl func_10013A20(FViewportHolder* RI, UMaterial* InMaterial, FModInfo* OutModInfo, int bUseCurrent)
{
    UMaterial* Result = func_10013810(bUseCurrent && InMaterial ? InMaterial->Get() : InMaterial);
    if (Result)
        return Result;
    UModifier* Cur = func_10013900(bUseCurrent && InMaterial ? InMaterial->Get() : InMaterial);
    while (Cur)
    {
        Result = func_10013810(bUseCurrent && Cur->Material ? Cur->Material->Get() : Cur->Material);
        Cur = func_10013900(bUseCurrent && Cur->Material ? Cur->Material->Get() : Cur->Material);
    }
    if (Result && OutModInfo)
    {
        int bFirstTexMod = 1;
        for (Cur = func_10013900(bUseCurrent && InMaterial ? InMaterial->Get() : InMaterial);
             Cur;
             Cur = func_10013900(bUseCurrent && Cur->Material ? Cur->Material->Get() : Cur->Material))
        {
            if (Cur->RequiresSorting() && bUseCurrent)
                OutModInfo->TopMod = Cur;

            UTexModifier* TexMod = func_10013990(Cur);
            if (TexMod)
            {
                FMatrix* M = TexMod->GetMatrix(RI->Viewport->Level->TimeObj->TimeSeconds);
                if (M)
                {
                    OutModInfo->UseMatrix = 1;
                    OutModInfo->Matrix *= *M;
                }
                if (bFirstTexMod && TexMod->TexCoordSource != 0x0d)
                {
                    OutModInfo->UseMatrix = 1;
                    OutModInfo->TexCoordSource = TexMod->TexCoordSource;
                    OutModInfo->TexCoordCount = TexMod->TexCoordCount;
                    OutModInfo->TexCoordProjected = TexMod->TexCoordProjected;
                    bFirstTexMod = 0;
                }
            }

            UTexCoordMaterial* CoordMat = func_100138D0(Cur);
            if (CoordMat)
            {
                OutModInfo->UseTexCoord = 1;
                OutModInfo->WrapSource = CoordMat->TexCoordSource;
                OutModInfo->ClampU = CoordMat->ClampU;
                OutModInfo->ClampV = CoordMat->ClampV;
                OutModInfo->MirrorU = CoordMat->MirrorU;
                OutModInfo->MirrorV = CoordMat->MirrorV;
                OutModInfo->WrapMode = CoordMat->WrapMode;
            }

            UTexPannerOrOsc* Pan = func_10013840(Cur);
            if (Pan)
            {
                OutModInfo->UseWrap = 1;
                OutModInfo->Flag74 |= Pan->Flag1;
                OutModInfo->MirrorV |= Pan->Flag0;
                OutModInfo->Val70 = Pan->Val3c;
            }

            UTexEnvMap* Env = func_10013930(Cur);
            if (Env)
            {
                OutModInfo->UseEnv = 1;
                OutModInfo->EnvType = Env->EnvType;
                OutModInfo->EnvFlag = Env->EnvFlag;
            }
        }
    }
    return Result;
}
