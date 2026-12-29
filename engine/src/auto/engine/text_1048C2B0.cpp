/* Engine Shard B - 100.0% match */
struct FBitReader {
    char pad[0x50];
    __declspec(dllimport) FBitReader& operator=(const FBitReader& other);
};
struct MyReader : FBitReader {
    int f50, f54, f58, f5c, f60, f64;
    unsigned char f68, f69, f6a;
};
extern "C" MyReader* __fastcall func_1048C2B0(MyReader* self, int edx, const MyReader* other) {
    self->FBitReader::operator=(*other);
    self->f50 = other->f50;
    self->f54 = other->f54;
    self->f58 = other->f58;
    self->f5c = other->f5c;
    self->f60 = other->f60;
    self->f64 = other->f64;
    self->f68 = other->f68;
    self->f69 = other->f69;
    self->f6a = other->f6a;
    return self;
}
