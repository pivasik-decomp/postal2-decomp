struct S_104AAC40 {
    char pad[0x100];
    int Val;
    S_104AAC40() : Val(0) {}
};
S_104AAC40* force_104AAC40() { return new S_104AAC40(); }
