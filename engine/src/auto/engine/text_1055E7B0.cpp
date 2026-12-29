/* Engine Shard B Wave 2 - 100.0% match */
extern "C" const float D_106512C0;
extern "C" const float D_1065542C;
extern "C" const float D_10640BAC;
struct Inner {
    char pad[0x2c0];
    float val;
};
struct Target {
    char pad[0x80];
    Inner* inner;
    char pad2[0x368 - 0x84];
    float out;
};
struct Mod {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual int IsActive();
    char pad[0x34 - 4];
    unsigned char state;
    char pad2[0x44 - 0x35];
    float t0;
    float t1;
    float dur;
    float startVal;
    float endVal;
};
extern "C" int __fastcall func_1055E7B0(Mod* self, int edx, float t, Target* p) {
    if (self->state == 2) {
        self->state = 3;
        return 0;
    }
    if (t > self->t0 && t <= self->t1) {
        self->state = 1;
    } else if (t > self->t1) {
        self->state = 2;
    }
    if (self->IsActive()) {
        if (self->startVal == D_106512C0) {
            self->startVal = p->inner->val;
        }
        float u = (t - self->t0) / self->dur;
        u = (u >= D_1065542C) ? ((u <= D_10640BAC) ? u : D_10640BAC) : D_1065542C;
        if (self->state == 2) u = D_10640BAC;
        p->out = (self->endVal - self->startVal) * u + self->startVal;
    }
    return 1;
}
