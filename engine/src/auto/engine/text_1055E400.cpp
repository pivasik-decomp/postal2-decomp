/* Engine Shard B Wave 2 - 100.0% match */
class FVector {
public:
    float x, y, z;
    FVector& operator+=(const FVector& o) {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
    }
};
class FRangeVector {
public:
    char pad[0x18];
    __declspec(dllimport) FVector GetRand() const;
};
struct Particle {
    char pad[0x350];
    FVector vel;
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
    FRangeVector range;
};
extern "C" int __fastcall func_1055E400(Mod* self, int edx, float t, Particle* p) {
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
        p->vel += self->range.GetRand();
    }
    return 1;
}
