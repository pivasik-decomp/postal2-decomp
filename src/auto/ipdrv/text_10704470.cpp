
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) AInternetInfo : public UObject {
public:
    char pad[0x280];
    virtual ~AInternetInfo();
};
class MyInet : public AInternetInfo {
public:
    MyInet();
    virtual ~MyInet() { ConditionalDestroy(); }
};
MyInet::MyInet() {}
