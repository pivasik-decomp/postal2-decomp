struct Struct_10431A90 {
    void* vft;
    int f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c;
    Struct_10431A90& operator=(const Struct_10431A90& o);
};
Struct_10431A90& Struct_10431A90::operator=(const Struct_10431A90& o) {
    f04 = o.f04; f08 = o.f08; f0c = o.f0c; f10 = o.f10; f14 = o.f14;
    f18 = o.f18; f1c = o.f1c; f20 = o.f20; f24 = o.f24; f28 = o.f28;
    f2c = o.f2c; f30 = o.f30; f34 = o.f34; f38 = o.f38; f3c = o.f3c;
    f40 = o.f40; f44 = o.f44; f48 = o.f48; f4c = o.f4c;
    return *this;
}
