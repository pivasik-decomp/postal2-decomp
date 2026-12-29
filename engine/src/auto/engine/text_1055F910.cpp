/* Engine Shard B Wave 2 - 100.0% match */
struct DataObj {
    virtual ~DataObj();
};
struct Holder {
    char pad[0x28];
    DataObj* data;
};
struct Sub {
    char pad[0xc4];
    Holder* holder;
};
struct AActor {
    void func_1048EA90();
    char pad[0x2d4];
    Holder* h1;
    char pad2[0x2f4 - 0x2d8];
    Sub* s2;
};
extern "C" void __fastcall func_1055F910(AActor* self, int edx) {
    if (self->h1 && self->h1->data) {
        delete self->h1->data;
        self->h1->data = 0;
    }
    if (self->s2 && self->s2->holder && self->s2->holder->data) {
        delete self->s2->holder->data;
        self->s2->holder->data = 0;
    }
    self->func_1048EA90();
}
