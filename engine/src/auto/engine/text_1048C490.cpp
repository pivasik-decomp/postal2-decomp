/* Engine Shard B - 100.0% match */
class UObject {
public:
    char pad[0x28];
    __declspec(dllimport) UObject& operator=(const UObject& other);
};
struct MyObj : UObject {
    int f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58, f5c, f60;
};
extern "C" MyObj* __fastcall func_1048C490(MyObj* self, int edx, const MyObj* other) {
    self->UObject::operator=(*other);
    self->f28 = other->f28;
    self->f2c = other->f2c;
    self->f30 = other->f30;
    self->f34 = other->f34;
    self->f38 = other->f38;
    self->f3c = other->f3c;
    self->f40 = other->f40;
    self->f44 = other->f44;
    self->f48 = other->f48;
    self->f4c = other->f4c;
    self->f50 = other->f50;
    self->f54 = other->f54;
    self->f58 = other->f58;
    self->f5c = other->f5c;
    self->f60 = other->f60;
    return self;
}
