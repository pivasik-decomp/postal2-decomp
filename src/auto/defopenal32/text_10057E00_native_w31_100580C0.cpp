extern "C" {
    struct Ctx* __cdecl func_10061850();
    void __cdecl func_10060FC0(Ctx* c);
    void __cdecl func_10060FD0(Ctx* c);
    void __cdecl func_100557B0(int err);
}
struct Ctx { char pad[0x100]; int dm; float df; float dv; };
extern "C" double __cdecl func_100580C0(int pname) {
    double res = 0.0;
    Ctx* c = func_10061850();
    if (c) {
        func_10060FC0(c);
        switch (pname) {
        case 0xC000: res = c->df; break;
        case 0xC001: res = c->dv; break;
        case 0xD000: res = (double)c->dm; break;
        default: func_100557B0(0xA002); break;
        }
        func_10060FD0(c);
    } else {
        func_100557B0(0xA004);
    }
    return res;
}