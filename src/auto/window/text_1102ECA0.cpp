struct TBase {
    TBase(const TBase& o);
};
struct TSub : TBase {
    char pad[60];
    int field;
    TSub(const TSub& o);
};
TSub::TSub(const TSub& o) : TBase(o), field(o.field) {}
