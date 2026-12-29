/* Engine Shard B - 100.0% match */
class UObject {
public:
    char pad[0x28];
    __declspec(dllimport) UObject& operator=(const UObject& other);
};
class FString {
public:
    char pad[0xc];
    __declspec(dllimport) FString& operator=(const FString& other);
};
struct MyObj : UObject {
    int f28, f2c, f30;
    FString str;
    int f40, f44;
    unsigned short buf1[256];
    unsigned short buf2[256];
    int f448, f44c, f450;
};
extern "C" MyObj* __fastcall func_1048C6F0(MyObj* self, int edx, const MyObj* other) {
    self->UObject::operator=(*other);
    self->f28 = other->f28;
    self->f2c = other->f2c;
    self->f30 = other->f30;
    self->str = other->str;
    self->f40 = other->f40;
    self->f44 = other->f44;
    for (int i = 0; i < 256; ++i) {
        self->buf1[i] = other->buf1[i];
    }
    for (int i = 0; i < 256; ++i) {
        self->buf2[i] = other->buf2[i];
    }
    self->f448 = other->f448;
    self->f44c = other->f44c;
    self->f450 = other->f450;
    return self;
}
