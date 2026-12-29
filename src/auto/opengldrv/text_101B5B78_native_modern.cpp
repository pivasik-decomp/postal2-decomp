extern "C" {
    extern const float D_101CF7AC;
    extern const float D_101CF7B0;
    extern int D_101E5B7C;
    extern int D_101E5B70;
}

struct GLState {
    int f00;
    int f04;
    int f08;
    int f0C;
    int f10;
    int f14;
    int f18;
    int f1C;
    int f20;
    int f24;
    int f28;
    int f2C;
    int f30;
    int f34;
    int f38;
    int f3C;
    int f40;
    int f44;
    int f48;
    int f4C;
    int f50;
    float f54;
    int f58;
    int f5C;
    int f60;
    int f64;
};

struct DevSub {
    char pad[0x174];
    int f174;
};

struct UOpenGLRenderDevice {
    char pad[0x23610];
    DevSub* sub;

    void InitState(GLState* s, int a);
    void func_101B5E40(GLState* s, int unused);
    void func_101B5EA0(GLState* s, int unused);
    void func_101B5F90(GLState* s, int a);
    void func_101B6010(GLState* s, int a);
    void func_101B6060(GLState* s, int a, int b, int c, int d);
    void func_101B61F0(GLState* s);
    void func_101B6250(GLState* s);
};

void UOpenGLRenderDevice::func_101B5E40(GLState* s, int) {
    s->f24 = 0x8577;
    s->f30 = 0x8577;
    s->f14 = 0x2100;
    s->f18 = 0x2100;
    if (sub->f174) {
        s->f54 = D_101CF7B0;
    } else {
        s->f54 = D_101CF7AC;
    }
}

void UOpenGLRenderDevice::func_101B5EA0(GLState* s, int) {
    s->f20 = 0x8577;
    s->f24 = 0x8578;
    s->f14 = 0x2100;
    s->f54 = sub->f174 ? D_101CF7B0 : D_101CF7AC;
    s->f2C = 0x8578;
    s->f18 = 0x1E01;
}

void UOpenGLRenderDevice::func_101B5F90(GLState* s, int a) {
    s->f2C = 0x8578;
    s->f20 = 0x1702;
    s->f24 = 0x8578;
    s->f18 = 0x1E01;
    s->f14 = 0x2100;
    s->f54 = sub->f174 ? D_101CF7B0 : D_101CF7AC;
    s->f00 = a;
    s->f04 = 0x812F;
    s->f08 = 0x812F;
    s->f5C = 1;
    s->f64 = 0;
}

void UOpenGLRenderDevice::func_101B6010(GLState* s, int a) {
    InitState(s, a);
    s->f2C = 0x8578;
    s->f18 = 0x1E01;
    s->f38 = 0x302;
    s->f1C = 0x8578;
    s->f20 = 0x1702;
    s->f24 = 0x8578;
    s->f14 = 0x8575;
}

void UOpenGLRenderDevice::func_101B6060(GLState* s, int a, int b, int c, int d) {
    InitState(s, a);
    s->f2C = 0x8578;
    s->f18 = 0x1E01;
    if (!b) {
        s->f20 = 0x8578;
        s->f24 = 0x1702;
        s->f14 = d ? 0x2100 : 0x104;
        if (d) {
            s->f54 = D_101CF7B0;
        } else {
            s->f54 = D_101CF7AC;
        }
    } else if (!D_101E5B7C && !D_101E5B70) {
        s->f20 = 0x8578;
        s->f14 = 0x1E01;
    } else {
        s->f24 = 0x1702;
        if (c) {
            s->f20 = 0x8576;
            s->f1C = 0x8578;
            if (d) {
                s->f14 = 0x2100;
                s->f54 = 2.0f;
            } else if (D_101E5B7C) {
                s->f1C = 0x8576;
                s->f14 = 0x8744;
                s->f20 = 0x1702;
                s->f24 = 0x8578;
            } else if (D_101E5B70) {
                s->f50 = 1;
                s->f14 = 0x104;
            }
        } else {
            s->f20 = 0x8578;
            if (d) {
                s->f14 = 0x2100;
                s->f54 = 2.0f;
            } else {
                if (D_101E5B7C) {
                    s->f14 = 0x8744;
                    s->f38 = 0x302;
                    s->f1C = 0x8578;
                    s->f20 = 0x1702;
                    s->f24 = 0x8578;
                } else if (D_101E5B70) {
                    s->f14 = 0x104;
                    s->f40 = 0x302;
                    s->f50 = 1;
                    s->f1C = 0x8578;
                    s->f20 = 0x1702;
                    s->f24 = 0x8578;
                }
            }
        }
    }
    if (s->f50) {
        s->f28 = 0x8578;
        s->f2C = 0;
        s->f48 = 0x302;
        s->f18 = 0x104;
    }
}

void UOpenGLRenderDevice::func_101B61F0(GLState* s) {
    s->f30 = 0x8576;
    s->f24 = 0x8576;
    s->f18 = 0x2100;
    s->f14 = 0x2100;
    if (sub->f174) {
        s->f54 = D_101CF7B0;
    } else {
        s->f54 = D_101CF7AC;
    }
}

void UOpenGLRenderDevice::func_101B6250(GLState* s) {
    s->f2C = 0x8578;
    s->f30 = 0x8576;
    s->f20 = 0x8578;
    s->f24 = 0x8576;
    s->f18 = 0x2100;
    s->f14 = 0x2100;
    s->f54 = sub->f174 ? D_101CF7B0 : D_101CF7AC;
    s->f00 = 0;
}

extern "C" void __stdcall func_101B62C0(GLState* s, int) {
    s->f2C = 0x8577;
    s->f18 = 0x1E01;
    s->f20 = 0x8578;
    s->f14 = 0x1E01;
}
