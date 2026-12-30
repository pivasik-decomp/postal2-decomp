extern "C" const float D_106512D0;
extern "C" const float D_106512D4;
extern "C" const float D_106512EC;
struct FColor {
    unsigned char B, G, R, A;
    float func_104572D0() const;
};
float FColor::func_104572D0() const {
    return (G * D_106512D4 + R * D_106512D0 + B) / D_106512EC;
}
