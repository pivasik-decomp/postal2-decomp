struct ArrObj {
    char pad[0x6c];
    void** Items;
    int Count;
};
struct S104581F0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual ArrObj* v90();
    virtual void v94();
    virtual void* v98(int Idx);
    char pad[0x178 - 4];
    void** Items;
    int Count;
    void* func_104581F0(int Idx, S104581F0* Other);
};
void* S104581F0::func_104581F0(int Idx, S104581F0* Other) {
    if (Other && Other->v98(Idx))
        return Other->v98(Idx);
    if (Idx && v90()->Count > Idx)
        return v90()->Items[Idx];
    if (Other && Other->Count)
        return Other->Items[0];
    if (Idx >= 0 && v90()->Count > Idx)
        return v90()->Items[Idx];
    if (Idx >= v90()->Count && v90()->Count > 0)
        return v90()->Items[0];
    return 0;
}
