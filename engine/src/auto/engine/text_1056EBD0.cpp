struct Inner_text_1056EBD0 {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6(int) = 0;
};
struct Outer_text_1056EBD0 {
    int Pad;
    Inner_text_1056EBD0* Ptr;
    void Forward(int a);
};
void Outer_text_1056EBD0::Forward(int a) {
    Ptr->v6(a);
}
