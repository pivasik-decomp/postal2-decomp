namespace std {
    template<class T> struct char_traits {};
    template<class E, class T> class basic_ios {
    public:
        __declspec(dllimport) void setstate(int State, bool Reraise = false);
    };
}
extern "C" int __fastcall func_105B2E10(void* Buf);
struct FStream105B2E90 {
    int* Vptr;
    char pad[0x0c];
    char Buf[0x10];
    void __thiscall Close();
};
void __thiscall FStream105B2E90::Close() {
    if (!func_105B2E10(Buf)) {
        ((std::basic_ios<char, std::char_traits<char> >*)((char*)this + Vptr[1]))->setstate(2, false);
    }
}
