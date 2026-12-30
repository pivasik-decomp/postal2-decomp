
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
class UFloatProperty : public UObject {
public:
    char pad[0x68];
    __declspec(dllimport) virtual ~UFloatProperty();
    UFloatProperty();
};
UFloatProperty::UFloatProperty() {}
