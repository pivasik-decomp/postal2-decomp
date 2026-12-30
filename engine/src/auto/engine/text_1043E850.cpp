struct C_1043E850 {
    unsigned char pad[0x1c];
    int val;
    bool operator!=(const C_1043E850& Other) const;
};
bool C_1043E850::operator!=(const C_1043E850& Other) const {
    return val != Other.val;
}
