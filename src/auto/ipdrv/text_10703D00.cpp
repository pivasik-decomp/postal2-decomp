
#pragma pack(push, 4)
template<class T> class __declspec(dllimport) TArray {
public:
    TArray& operator=(const TArray&);
    unsigned char pad[12];
};
class ABaseD1070114F {
public:
    ABaseD1070114F& operator=(const ABaseD1070114F&);
    unsigned char pad[0x284];
};
class AIpDrvDerived : public ABaseD1070114F {
public:
    unsigned char f284;
    unsigned char pad285[3];
    unsigned int f288, f28c, f290;
    TArray<unsigned char> f294;
    AIpDrvDerived& operator=(const AIpDrvDerived& o);
};
#pragma pack(pop)
AIpDrvDerived& AIpDrvDerived::operator=(const AIpDrvDerived& o) {
    ABaseD1070114F::operator=(o);
    f284 = o.f284;
    f288 = o.f288;
    f28c = o.f28c;
    f290 = o.f290;
    f294 = o.f294;
    return *this;
}
