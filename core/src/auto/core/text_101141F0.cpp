struct S {
    S* GetSelf();
};
S* S::GetSelf() {
    return this;
}
