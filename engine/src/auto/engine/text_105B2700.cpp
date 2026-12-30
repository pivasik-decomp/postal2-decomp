class FStr105B2700 {
public:
    union { char Buf[16]; char* Ptr; };
    unsigned int Size;
    unsigned int Res;
    char* __thiscall data();
};
char* __thiscall FStr105B2700::data() {
    return (Res >= 16) ? Ptr : Buf;
}
