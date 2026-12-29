struct V {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual int v6(int);
};
extern "C" int __cdecl func_1023D270(V* p, int x) { return p->v6(x); }
