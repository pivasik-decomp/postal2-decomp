struct Item {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80();
    virtual unsigned char v84();
};
struct Owner {
    char pad[0x38];
    Item* items[7];
};
unsigned char __fastcall func_104F1BF0(Owner* self, int edx) {
    unsigned char ok = 1;
    if (self->items[0]) ok |= self->items[0]->v84();
    if (self->items[1]) ok |= self->items[1]->v84();
    if (self->items[2]) ok |= self->items[2]->v84();
    if (self->items[3]) ok |= self->items[3]->v84();
    if (self->items[4]) ok |= self->items[4]->v84();
    if (self->items[5]) ok |= self->items[5]->v84();
    if (self->items[6]) ok |= self->items[6]->v84();
    return ok;
}
