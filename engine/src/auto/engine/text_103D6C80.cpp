struct C_103D6C80 {
    unsigned char pad[0x28];
    unsigned int bf_lo : 4;
    unsigned int bf_flag : 1;
    unsigned int IsFlag() const;
};
unsigned int C_103D6C80::IsFlag() const {
    return bf_flag;
}
