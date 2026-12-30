
class __declspec(dllimport) UObject {
public:
    char pad[0x24];
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};
class MyObj1 : public UObject {
public:
    MyObj1();
    virtual ~MyObj1() { ConditionalDestroy(); }
};
MyObj1::MyObj1() {}
