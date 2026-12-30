
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
class LocObj4F4 : public UObject {
public:
    char pad[0x4f0];
    virtual ~LocObj4F4();
    LocObj4F4();
};
LocObj4F4::LocObj4F4() {}
