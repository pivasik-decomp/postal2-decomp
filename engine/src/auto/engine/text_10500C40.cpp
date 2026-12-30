struct I10500C40 {
    virtual void v00();
    virtual void v04();
};
struct S10500C40 {
    int p00;
    I10500C40* p04;
    void func_10500C40();
};
void S10500C40::func_10500C40() {
    p04->v04();
}
