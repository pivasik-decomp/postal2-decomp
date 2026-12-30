struct S {
    void Method();
};
void __cdecl CallIfNonNull(S* Obj) {
    if (Obj)
        Obj->Method();
}
