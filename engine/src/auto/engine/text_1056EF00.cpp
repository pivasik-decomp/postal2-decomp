struct Inner_text_1056EF00 {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2(int) = 0;
};
struct Outer_text_1056EF00 {
    int Pad;
    Inner_text_1056EF00* Ptr;
    void Forward(int a);
};
void Outer_text_1056EF00::Forward(int a) {
    Ptr->v2(a);
}
