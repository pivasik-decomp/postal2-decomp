struct DelObj {
    virtual ~DelObj();
};
struct NodeA {
    char pad[0x28];
    DelObj* p28;
};
struct NodeB {
    char pad[0xc4];
    NodeA* pC4;
};
struct S1055F910 {
    char pad0[0x2d4];
    NodeA* p2d4;
    char pad1[0x1c];
    NodeB* p2f4;
    void func_1048EA90();
    void func_1055F910();
};
void S1055F910::func_1055F910() {
    if (p2d4 && p2d4->p28) {
        delete p2d4->p28;
        p2d4->p28 = 0;
    }
    if (p2f4 && p2f4->pC4 && p2f4->pC4->p28) {
        delete p2f4->pC4->p28;
        p2f4->pC4->p28 = 0;
    }
    func_1048EA90();
}
