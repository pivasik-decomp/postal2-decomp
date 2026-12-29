struct Obj {
    char pad[0x44];
    float val;
    int func_10060ED0(float* v, float lo, float hi, int clamp);
    int func_10060570(float v, unsigned char clamp);
};

int Obj::func_10060570(float v, unsigned char clamp) {
    if (func_10060ED0(&v, 0.0f, 10.0f, clamp) < 0)
        return 0x80070057;
    val = v;
    return 0;
}
