class __declspec(dllimport) UCameraEffect {
public:
    virtual void Dummy();
    UCameraEffect(const UCameraEffect&);
    unsigned char pad[0x2c];
};
class UCamEffDerived : public UCameraEffect {
public:
    virtual void Dummy();
    unsigned int f30, f34, f38, f3c, f40;
    unsigned char f44;
    UCamEffDerived(const UCamEffDerived& o);
};
UCamEffDerived::UCamEffDerived(const UCamEffDerived& o)
    : UCameraEffect(o) {
    f30 = o.f30;
    f34 = o.f34;
    f38 = o.f38;
    f3c = o.f3c;
    f40 = o.f40;
    f44 = o.f44;
}
