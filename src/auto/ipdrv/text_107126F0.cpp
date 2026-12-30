
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
class LocObj5BC : public UObject {
public:
    char pad[0x5b8];
    virtual ~LocObj5BC();
    LocObj5BC();
};
LocObj5BC::LocObj5BC() {}
