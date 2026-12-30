struct Payload56 {
    int d[14];
};
extern "C" {
    void __stdcall func_1055B420(Payload56);
}
struct Elem {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual int v70();
    char pad0[0x30];
    unsigned char state;
    char pad1[0x0f];
    float t0, t1;
    char pad2[0x04];
    Payload56 payload;
};
int __fastcall func_1055E8B0(Elem* self, int edx, float t, void* actor) {
    if (self->state == 2) {
        self->state = 3;
        return 0;
    }
    if (t > self->t0 && t <= self->t1)
        self->state = 1;
    else if (t > self->t1)
        self->state = 2;
    if (self->v70()) {
        ((void (__thiscall*)(void*, Payload56))func_1055B420)(actor, self->payload);
        self->state = 3;
        return 0;
    }
    return 1;
}
