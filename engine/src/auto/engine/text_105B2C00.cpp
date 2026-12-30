class FStr105B2C00 {
public:
    FStr105B2C00& __thiscall assign_len(const char* Ptr, unsigned int Count);
    FStr105B2C00& __thiscall assign(const char* Ptr);
};

static inline unsigned int MyStrLen(const char* S) {
    if (*S == 0) return 0;
    const char* P = S;
    while (*P) ++P;
    return (unsigned int)(P - S);
}

FStr105B2C00& __thiscall FStr105B2C00::assign(const char* Ptr) {
    return assign_len(Ptr, MyStrLen(Ptr));
}
