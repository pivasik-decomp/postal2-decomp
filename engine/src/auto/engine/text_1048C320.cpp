/* Engine Shard B - 100.0% match */
struct FBitWriter {
    char pad[0x50];
    __declspec(dllimport) FBitWriter& operator=(const FBitWriter& other);
};
struct MyWriter : FBitWriter {
    int f50, f54;
    double f58;
    int f60, f64, f68, f6c, f70;
    unsigned char f74, f75, f76;
};
extern "C" MyWriter* __fastcall func_1048C320(MyWriter* self, int edx, const MyWriter* other) {
    self->FBitWriter::operator=(*other);
    self->f50 = other->f50;
    self->f54 = other->f54;
    self->f58 = other->f58;
    self->f60 = other->f60;
    self->f64 = other->f64;
    self->f68 = other->f68;
    self->f6c = other->f6c;
    self->f70 = other->f70;
    self->f74 = other->f74;
    self->f75 = other->f75;
    self->f76 = other->f76;
    return self;
}
