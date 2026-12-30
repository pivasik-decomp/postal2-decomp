struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(void* p);
};
extern "C" void __cdecl func_104B3A90(Obj* obj, void* p) {
    obj->v6(p);
}
