struct Sub {
    void destroy();
    ~Sub() { destroy(); }
};

struct GlobalObj {
    Sub s;
    ~GlobalObj() {}
};

extern GlobalObj g_obj;

void __cdecl dtor_1063D750() {
    g_obj.~GlobalObj();
}
