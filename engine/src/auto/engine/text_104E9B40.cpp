/* Engine Shard B Wave 2 - 100.0% match */
struct FMemStack {
    __declspec(dllimport) unsigned char* PushBytes(int AllocSize, int Align);
};
extern "C" FMemStack D_10762594;
struct Node {
    void* actor;
    Node* next;
    Node(void* a, Node* n) : actor(a), next(n) {}
    void* operator new(unsigned int Size, FMemStack& Mem) {
        return Mem.PushBytes(Size, 8);
    }
    void operator delete(void*, FMemStack&) {}
};
struct Zone {
    char pad[0x28];
    unsigned int flags;
};
struct Level {
    char pad[0xfc];
    Node* list;
    int pad2;
    unsigned int mark;
};
struct Actor {
    char pad[0x74];
    Zone* zone;
    char pad2[0x84 - 0x78];
    Level* level;
    char pad3[0x268 - 0x88];
    Zone* zone2;
};
extern "C" int __fastcall func_104E9B40(Actor* self, int edx) {
    if (self->zone && (((self->zone->flags >> 5) & 1) != self->level->mark)) {
        self->level->list = new (D_10762594) Node(self, self->level->list);
        return 0;
    }
    if (self->zone2 && (((self->zone2->flags >> 5) & 1) != self->level->mark)) {
        self->level->list = new (D_10762594) Node(self, self->level->list);
        return 0;
    }
    return 1;
}
