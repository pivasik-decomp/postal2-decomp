extern void* const g_vtbl[];

struct Sub {
    void* v;
    ~Sub() { v = (void*)g_vtbl; }
};

struct Wrap {
    Sub s;
    ~Wrap() {}
};

extern Wrap g_w;

void __cdecl dtor_1063DB10() {
    g_w.~Wrap();
}
