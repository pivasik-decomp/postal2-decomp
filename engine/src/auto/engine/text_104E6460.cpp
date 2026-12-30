struct Inner104E6460 {
    char pad[0x38];
    int m38;
};

struct S104E6460 {
    char pad00[0x3c];
    Inner104E6460* p3c;
    char pad40[0x48];
    Inner104E6460* p88;
    int func_104E6460() const;
};

int S104E6460::func_104E6460() const {
    if ((p3c && p3c->m38) || (p88 && p88->m38)) {
        return 0;
    }
    return 1;
}
