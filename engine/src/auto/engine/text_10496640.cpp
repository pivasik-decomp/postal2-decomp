/* Engine Shard B Wave 3 - 100.0% match */
struct Base {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual int v26(int a);
};
struct Flag { char pad[0x88]; int flag; };
extern "C" int __cdecl func_10496640(int a, int b, Base* obj, Flag* out) {
    if (obj->v26(a))
        return a != b;
    out->flag = 1;
    return b != 0;
}
