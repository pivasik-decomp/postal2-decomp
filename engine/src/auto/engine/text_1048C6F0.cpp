class UObject {
public:
    char pad[0x28];
    __declspec(dllimport) UObject& operator=(const UObject&);
};
class FString {
public:
    char pad[0x0c];
    __declspec(dllimport) FString& operator=(const FString&);
};
struct S : UObject {
    int m28, m2c, m30;
    FString m34;
    int m40, m44;
    unsigned short a1[0x100];
    unsigned short a2[0x100];
    int m448, m44c, m450;
};
S* __fastcall func_1048C6F0(S* self, int edx, const S* other) {
    self->UObject::operator=(*other);
    self->m28 = other->m28;
    self->m2c = other->m2c;
    self->m30 = other->m30;
    self->m34 = other->m34;
    self->m40 = other->m40;
    self->m44 = other->m44;
    for (int i = 0; i < 0x100; i++)
        self->a1[i] = other->a1[i];
    for (int i = 0; i < 0x100; i++)
        self->a2[i] = other->a2[i];
    self->m448 = other->m448;
    self->m44c = other->m44c;
    self->m450 = other->m450;
    return self;
}
