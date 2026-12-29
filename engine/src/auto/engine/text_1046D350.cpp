/* Engine Shard B Wave 3 - 100.0% match */
struct Obj {
    char pad[0x34];
    int a, b;
    unsigned int mask;
    int d;
};
extern "C" int __fastcall func_1046D350(const Obj* self, int edx, int a, int b, unsigned int m, int d) {
    return (self->a >= a && self->b >= b && (self->mask & m) == self->mask && self->d <= d);
}
