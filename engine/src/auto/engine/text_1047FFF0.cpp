struct Body {
    unsigned char pad_0[0x10];
    unsigned int a[4];   // 0x10..0x1f
    unsigned int b[4];   // 0x20..0x2f
    unsigned char pad_30[0x90];
    unsigned int c[4];   // 0xc0..0xcf
    unsigned int d[4];   // 0xd0..0xdf
};

struct Joint {
    unsigned int a[4];   // 0x00..0x0f
    unsigned int b[4];   // 0x10..0x1f
    unsigned int c[4];   // 0x20..0x2f
    unsigned int d[4];   // 0x30..0x3f
};

struct JointList {
    unsigned char pad_0[0x24];
    int count;           // 0x24
    unsigned char pad_28[0x1c];
    Joint* items;        // 0x44
};

struct Space {
    unsigned char pad_0[0x228];
    void (__stdcall *cb)(JointList*, Body**, int, void*);  // 0x228
    int pad_22c;
    void* user;          // 0x230
};

extern const char GMsg[];
extern "C" void __cdecl log_err(int level, const char* msg);

extern "C" void __cdecl check_nan_1047FFF0(Space* sp, Body** bodies, int num_bodies, JointList* jl) {
    int bad = 0;
    for (int i = 0; i < num_bodies && !bad; i++) {
        Body* bd = bodies[i];
        for (int j = 0; j < 3; j++) {
            if ((bd->c[j] & 0x7f800000u) == 0x7f800000u) bad = 1;
            if ((bd->d[j] & 0x7f800000u) == 0x7f800000u) bad = 1;
            if ((bd->a[j] & 0x7f800000u) == 0x7f800000u) bad = 1;
            if ((bd->b[j] & 0x7f800000u) == 0x7f800000u) bad = 1;
        }
    }
    for (int i = 0; i < jl->count && !bad; i++) {
        Joint* jt = &jl->items[i];
        for (int j = 0; j < 3; j++) {
            if ((jt->a[j] & 0x7f800000u) == 0x7f800000u) bad = 1;
            if ((jt->b[j] & 0x7f800000u) == 0x7f800000u) bad = 1;
            if ((jt->c[j] & 0x7f800000u) == 0x7f800000u) bad = 1;
            if ((jt->d[j] & 0x7f800000u) == 0x7f800000u) bad = 1;
        }
    }
    if (bad) {
        if (sp->cb) {
            sp->cb(jl, bodies, num_bodies, sp->user);
        } else {
            log_err(0, GMsg);
        }
    }
}
