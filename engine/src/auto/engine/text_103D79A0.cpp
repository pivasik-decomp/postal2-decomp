extern const float c1;
extern const float c2;
struct S_103D79A0 {
    char pad[0x1d4];
    float f;
    float Get() { return (f + c1) * c2; }
};
float (S_103D79A0::*keep_103D79A0)() = &S_103D79A0::Get;
