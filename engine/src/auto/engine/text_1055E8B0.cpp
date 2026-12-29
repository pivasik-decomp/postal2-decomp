/* Engine Shard B Wave 2 - 100.0% match */
struct BigArg {
    int f[14];
};
struct Target {
    void func_1055B420(BigArg arg);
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
    int pad3;
    BigArg arg;
};
extern "C" int __fastcall func_1055E8B0(Mod* self, int edx, float t, Target* target) {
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
        target->func_1055B420(self->arg);
        self->state = 3;
        return 0;
    }
    return 1;
}
