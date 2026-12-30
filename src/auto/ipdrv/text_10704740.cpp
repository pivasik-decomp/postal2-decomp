
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
class UStrProperty : public UObject {
public:
    char pad[0x68];
    __declspec(dllimport) virtual ~UStrProperty();
    UStrProperty();
};
UStrProperty::UStrProperty() {}
