struct FGlob10548E10 {
    unsigned char pad[0x6F];
    unsigned char Flag;
};
extern "C" FGlob10548E10* D_1093C680;
struct FObj10548E10 {
    int __thiscall func_10548E10() const;
};
int FObj10548E10::func_10548E10() const {
    return D_1093C680 && D_1093C680->Flag;
}
