
struct SubObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual ~SubObj();
};
struct __declspec(dllimport) AActor {
    virtual void Destroy();
};
struct AFpsC250 : public AActor {
    char pad[0x614 - 4];
    SubObj* p1;
    unsigned int u1;
    SubObj* p2;
    virtual void Destroy();
};
void AFpsC250::Destroy() {
    if (p1) {
        delete p1;
        p1 = 0;
    }
    if (p2) {
        delete p2;
        p2 = 0;
    }
    AActor::Destroy();
}
