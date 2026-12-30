__declspec(dllimport) unsigned char __cdecl appCeilLogTwo(unsigned long Arg);
struct SrcTex {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual int GetWidth();
    virtual int GetHeight();
    virtual void v24(); virtual void v28();
    virtual int GetFormat();
    virtual int GetNumMips();
    virtual int GetFirstMip();
};
struct DstTex {
    char pad[0x38];
    unsigned char fmt, numMips, firstMip, uBits, vBits;
    char pad2[0x03];
    int uSize, vSize, uClamp, vClamp;
    SrcTex* src;
};
void __fastcall func_10467800(DstTex* self, int edx, SrcTex* src) {
    self->src = src;
    self->fmt = (unsigned char)self->src->GetFormat();
    self->numMips = (unsigned char)self->src->GetNumMips();
    self->firstMip = (unsigned char)self->src->GetFirstMip();
    self->uClamp = self->uSize = self->src->GetWidth();
    self->vClamp = self->vSize = self->src->GetHeight();
    self->uBits = appCeilLogTwo(self->uClamp);
    self->vBits = appCeilLogTwo(self->vClamp);
}
