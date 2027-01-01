// --- repacked from src/auto/core/w252_func_10112480.cpp (0x10112480) ---
struct Obj3C {
    void *vtbl;
    int f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38;
    Obj3C(const Obj3C &o);
};
extern void *D_1019FF18;
Obj3C::Obj3C(const Obj3C &o)
    : vtbl(&D_1019FF18),
      f04(o.f04), f08(o.f08), f0c(o.f0c), f10(o.f10),
      f14(o.f14), f18(o.f18), f1c(o.f1c), f20(o.f20),
      f24(o.f24), f28(o.f28), f2c(o.f2c), f30(o.f30),
      f34(o.f34), f38(o.f38)
{}
