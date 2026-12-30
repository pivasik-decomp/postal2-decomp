struct S1045E350 {
    char pad[0x74]; S1045E350* Outer;
    int func_1045E350(S1045E350* Other);
};
int S1045E350::func_1045E350(S1045E350* Other) {
    for (S1045E350* p = this; p; p = p->Outer) {
        if (p == Other) {
            return 1;
        }
    }
    return 0;
}
