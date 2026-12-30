
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
class LocObj218 : public UObject {
public:
    char pad[0x214];
    virtual ~LocObj218();
    LocObj218();
};
LocObj218::LocObj218() {}
