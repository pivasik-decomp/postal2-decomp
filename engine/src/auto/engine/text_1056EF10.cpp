struct Inner_text_1056EF10 {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16(int) = 0;
};
struct Outer_text_1056EF10 {
    int Pad;
    Inner_text_1056EF10* Ptr;
    void Forward(int a);
};
void Outer_text_1056EF10::Forward(int a) {
    Ptr->v16(a);
}
