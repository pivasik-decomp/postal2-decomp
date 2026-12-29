class __declspec(dllimport) UObject { public: char pad[0x28]; UObject& operator=(const UObject& o); };
struct SubB { int a, b, c; SubB& operator=(const SubB& o); };
class UBitMatrix : public UObject {
public:
    SubB sb; int f34, f38;
    UBitMatrix& operator=(const UBitMatrix& o);
};
UBitMatrix& UBitMatrix::operator=(const UBitMatrix& o) {
    UObject::operator=(o); sb = o.sb; f34 = o.f34; f38 = o.f38;
    return *this;
}
