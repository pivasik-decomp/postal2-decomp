struct Inner_1056EC00 {
    
    virtual void Target();
};
struct Outer_1056EC00 {
    void* vtbl;
    Inner_1056EC00* Inner;
    void Forward() { Inner->Target(); }
};
void force_1056EC00(Outer_1056EC00* o) { o->Forward(); }
