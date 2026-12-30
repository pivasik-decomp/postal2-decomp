
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
class LocObj74 : public UObject {
public:
    char pad[0x70];
    virtual ~LocObj74();
    LocObj74();
};
LocObj74::LocObj74() {}
