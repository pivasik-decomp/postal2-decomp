
struct Base {
    int f_04;
    int f_08;
    virtual void v();
    Base(const Base& O);
};
Base::Base(const Base& O) : f_04(O.f_04) { f_04 = O.f_04; f_08 = O.f_08; }
