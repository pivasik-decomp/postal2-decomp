
#pragma pack(push, 4)
struct F12 { float x, y, z; };
class __declspec(dllimport) USpriteEmitter {
public:
    USpriteEmitter& operator=(const USpriteEmitter&);
    unsigned char pad[0x3a0];
};
class USpriteSub : public USpriteEmitter {
public:
    F12 f3a0;
    F12 f3ac;
    unsigned char f3b8;
    unsigned char f3b9;
    unsigned char pad3ba[2];
    unsigned int f3bc : 1;
    USpriteSub& operator=(const USpriteSub& o);
};
#pragma pack(pop)
USpriteSub& USpriteSub::operator=(const USpriteSub& o) {
    USpriteEmitter::operator=(o);
    f3a0 = o.f3a0;
    f3ac = o.f3ac;
    f3b8 = o.f3b8;
    f3b9 = o.f3b9;
    f3bc = o.f3bc;
    return *this;
}
