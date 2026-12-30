
class __declspec(dllimport) FString {
public:
    FString(const FString&);
    unsigned char pad[12];
};
struct FFpsCopy {
    unsigned int f00;
    unsigned int f04;
    FString f08;
    unsigned int f14, f18, f1c, f20, f24;
    FFpsCopy(const FFpsCopy& o);
};
FFpsCopy::FFpsCopy(const FFpsCopy& o)
    : f00(o.f00), f04(o.f04), f08(o.f08),
      f14(o.f14), f18(o.f18), f1c(o.f1c), f20(o.f20), f24(o.f24) {}
