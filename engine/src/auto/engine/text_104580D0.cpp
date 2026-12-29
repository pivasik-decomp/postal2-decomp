struct MatList {
    char pad[0x6c];
    void** data;
    int num;
};
struct Node {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual MatList* GetList();
    virtual void v37();
    virtual void* GetMat(int i);
    char pad[0x178 - 4];
    void** skins;
    int numSkins;
};
extern "C" void* __fastcall func_104580D0(Node* self, int edx, int idx, Node* other) {
    if (other && other->GetMat(idx))
        return other->GetMat(idx);
    if (idx && self->GetList()->num > idx)
        return self->GetList()->data[idx];
    if (other && other->numSkins)
        return other->skins[0];
    if (idx >= 0 && self->GetList()->num > idx)
        return self->GetList()->data[idx];
    if (idx >= self->GetList()->num && self->GetList()->num > 0)
        return self->GetList()->data[0];
    return 0;
}
