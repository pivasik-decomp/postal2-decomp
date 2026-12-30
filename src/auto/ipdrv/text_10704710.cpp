
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
class UIntProperty : public UObject {
public:
    char pad[0x68];
    __declspec(dllimport) virtual ~UIntProperty();
    UIntProperty();
};
UIntProperty::UIntProperty() {}
