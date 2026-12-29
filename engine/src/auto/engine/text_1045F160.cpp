/* Engine Shard B Wave 3 - 100.0% match */
struct Child {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
};
struct Obj {
    char pad[0x3c];
    Child* a;
    Child* b;
};
extern "C" int __fastcall func_1045F160(const Obj* self, int edx) {
    int vb = self->b ? self->b->v30() : 0;
    int va = self->a ? self->a->v30() : 0;
    return va >= vb ? va : vb;
}
