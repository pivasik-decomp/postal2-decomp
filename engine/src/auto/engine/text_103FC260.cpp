struct Base {
    int f_04;
    int f_08;
    virtual void v();
    Base(const Base& O) : f_04(O.f_04) { f_04 = O.f_04; f_08 = O.f_08; }
};
struct Der : public Base {
    int f_0c, f_10, f_14;
    virtual void v();
    Der(const Der& O);
};
Der::Der(const Der& O) : Base(O) {
    f_0c = O.f_0c; f_10 = O.f_10; f_14 = O.f_14;
}
