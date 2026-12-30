struct Inner_text_1056EFE0 {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3(int) = 0;
};
struct Outer_text_1056EFE0 {
    int Pad;
    Inner_text_1056EFE0* Ptr;
    void Forward(int a);
};
void Outer_text_1056EFE0::Forward(int a) {
    Ptr->v3(a);
}
