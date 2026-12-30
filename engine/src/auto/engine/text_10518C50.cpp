/* Engine Shard B Wave 2 - 100.0% match */
class UClass;
struct UObject {
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UClass* D_1091D770;
struct Actor : UObject {
    char pad[0x28];
    unsigned int flags;
    char pad2[0x3f - 0x2c];
    unsigned char state;
    char pad3[0x150 - 0x40];
    int f150;
};
extern "C" int __fastcall func_10518C50(Actor* self, int edx, UObject* other, unsigned int mask) {
    if ((self->flags & 0x200000) && other && !other->IsA((UClass*)&D_1091D770)) {
        return 0;
    }
    if (mask & 0x8000) {
        return (self->flags >> 18) & 1;
    }
    if ((mask & 0x2000) && self->f150 && self->state == 8) {
        return 1;
    }
    return (self->flags >> 18) & 1;
}
