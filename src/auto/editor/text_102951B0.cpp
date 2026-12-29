class __declspec(dllimport) UObject { public: char pad[0x28]; UObject& operator=(const UObject& o); };
struct SubB { int a, b, c; SubB& operator=(const SubB& o); };
class UBitArray : public UObject {
public:
    SubB sb; int f34;
    UBitArray& operator=(const UBitArray& o);
};
UBitArray& UBitArray::operator=(const UBitArray& o) {
    UObject::operator=(o); sb = o.sb; f34 = o.f34;
    return *this;
}
