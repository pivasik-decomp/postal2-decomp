
class __declspec(dllimport) UObject {
public:
    char pad[0x28];
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};
class MyObj2 : public UObject {
public:
    MyObj2();
    virtual ~MyObj2() { ConditionalDestroy(); }
};
MyObj2::MyObj2() {}
