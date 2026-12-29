
class FFileManager {
public:
    __declspec(dllimport) FFileManager();
    virtual void v0();
};
class MyFMG3E20 : public FFileManager {
public:
    MyFMG3E20() {}
};
class MyFMW3E20 : public MyFMG3E20 {
public:
    MyFMW3E20();
};
MyFMW3E20::MyFMW3E20() {}
