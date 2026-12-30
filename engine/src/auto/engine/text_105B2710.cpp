class FStr105B2710 {
public:
    union { char Buf[16]; char* Ptr; };
    unsigned int Size;
    unsigned int Res;
    const char* __thiscall c_str() const;
};
const char* __thiscall FStr105B2710::c_str() const {
    return (Res >= 16) ? Ptr : Buf;
}
