extern "C" {
    void* __cdecl func_10061850();
    void __cdecl func_10060FC0(void* c);
    void __cdecl func_10060FD0(void* c);
    void __cdecl func_100557B0(int err);
    char __cdecl func_10056830(void* src);
}
struct Vec3 { int x; int y; int z; int pad[3]; };
struct Src { Vec3 v[1]; };
extern "C" void __cdecl func_100572D0(Src* src, int pname, int* values) {
    void* c = func_10061850();
    if (c) {
        func_10060FC0(c);
        if (values) {
            if (func_10056830(src)) {
                if (pname >= 0x1004 && pname <= 0x1006) {
                    Vec3* v = &src->v[pname - 0x1001];
                    values[0] = src->v[pname - 0x1001].x;
                    values[1] = src->v[pname - 0x1001].y;
                    values[2] = src->v[pname - 0x1001].z;
                } else {
                    func_100557B0(0xA002);
                }
            } else {
                func_100557B0(0xA001);
            }
        } else {
            func_100557B0(0xA003);
        }
        func_10060FD0(c);
    } else {
        func_100557B0(0xA004);
    }
}