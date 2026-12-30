/* Engine Shard B - 100.0% match */
__declspec(dllimport) unsigned char appCeilLogTwo(unsigned long Arg);
class Tex {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual int GetUSize();
    virtual int GetVSize();
    virtual void v9(); virtual void v10();
    virtual unsigned char GetFormat();
    virtual unsigned char GetUClamp();
    virtual unsigned char GetVClamp();
};
struct Wrapper {
    char pad[0x38];
    unsigned char Format;
    unsigned char UClamp;
    unsigned char VClamp;
    unsigned char UBits;
    unsigned char VBits;
    char pad2[3];
    int USize;
    int VSize;
    int UMax;
    int VMax;
    Tex* tex;
};
extern "C" void __fastcall func_10467800(Wrapper* self, int edx, Tex* tex) {
    self->tex = tex;
    self->Format = self->tex->GetFormat();
    self->UClamp = self->tex->GetUClamp();
    self->VClamp = self->tex->GetVClamp();
    int u = self->tex->GetUSize();
    self->USize = u;
    self->UMax = u;
    int v = self->tex->GetVSize();
    self->VSize = v;
    self->VMax = v;
    self->UBits = appCeilLogTwo(self->UMax);
    self->VBits = appCeilLogTwo(self->VMax);
}
