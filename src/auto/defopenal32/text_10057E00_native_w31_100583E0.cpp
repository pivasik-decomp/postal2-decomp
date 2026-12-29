extern "C" {
    struct Ctx* __cdecl func_10061850();
    void __cdecl func_10060FC0(Ctx* c);
    void __cdecl func_10060FD0(Ctx* c);
    void __cdecl func_100557B0(int err);
}
struct Ctx { char pad[0x100]; int dm; float df; float dv; };
extern "C" void __cdecl func_100583E0(int pname, double* values) {
    Ctx* c = func_10061850();
    if (c) {
        func_10060FC0(c);
        if (values) {
            switch (pname) {
            case 0xC000: *values = c->df; break;
            case 0xC001: *values = c->dv; break;
            case 0xD000: *values = (double)c->dm; break;
            default: func_100557B0(0xA002); break;
            }
        } else {
            func_100557B0(0xA003);
        }
        func_10060FD0(c);
    } else {
        func_100557B0(0xA004);
    }
}