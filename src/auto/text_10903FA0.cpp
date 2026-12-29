
class __declspec(dllimport) FOutputDevice {
public:
    virtual void v0();
    FOutputDevice();
};
class MyOutFile : public FOutputDevice {
public:
    void* LogAr;
    wchar_t Filename[1024];
    int Opened;
    int Dead;
    int AutoEmitLineTerminator;
    MyOutFile();
};
MyOutFile::MyOutFile()
    : LogAr(0), Opened(1), Dead(0), AutoEmitLineTerminator(0)
{
    Filename[0] = 0;
}
