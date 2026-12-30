
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UCommandlet : public UObject {
public:
    char pad[0x1d8];
    virtual ~UCommandlet();
};
class MyCmd2 : public UCommandlet {
public:
    MyCmd2();
    virtual ~MyCmd2() { ConditionalDestroy(); }
};
MyCmd2::MyCmd2() {}
