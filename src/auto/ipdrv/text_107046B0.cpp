
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
class UBoolProperty : public UObject {
public:
    char pad[0x6c];
    __declspec(dllimport) virtual ~UBoolProperty();
    UBoolProperty();
};
UBoolProperty::UBoolProperty() {}
