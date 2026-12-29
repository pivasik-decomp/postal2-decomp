
class FString {
public:
    int Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) FString(const wchar_t* In);
};
class FOutputDevice {
public:
    __declspec(dllimport) FOutputDevice();
    virtual void v0();
};
class MyStrOut4070 : public FString, public FOutputDevice {
public:
    MyStrOut4070(const wchar_t* Text);
};
MyStrOut4070::MyStrOut4070(const wchar_t* Text) : FString(Text) {}
