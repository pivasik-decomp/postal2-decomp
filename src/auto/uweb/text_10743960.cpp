
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
class LocObj5C : public UObject {
public:
    char pad[0x58];
    virtual ~LocObj5C();
    LocObj5C();
};
LocObj5C::LocObj5C() {}
