class FMemStack {
public:
    __declspec(dllimport) unsigned char* PushBytes(int AllocSize, int Alignment);
};
extern "C" {
    extern FMemStack D_10762594;
}
struct Node {
    void* actor;
    Node* next;
    Node(void* a, Node* n) : actor(a), next(n) {}
};
static inline void* operator new(unsigned int sz, FMemStack& s) {
    return s.PushBytes(sz, 8);
}
static inline void operator delete(void*, FMemStack&) {}
struct TagObj {
    char pad[0x28];
    unsigned int flags;
};
struct Level {
    char pad0[0xfc];
    Node* head;
    char pad1[0x04];
    int tag;
};
struct Actor {
    char pad0[0x74];
    TagObj* base;
    char pad1[0x0c];
    Level* level;
};
int __fastcall func_104E9AB0(Actor* self, int edx) {
    if (self->base && ((self->base->flags >> 5) & 1) != self->level->tag) {
        self->level->head = new(D_10762594) Node(self, self->level->head);
        return 0;
    }
    return 1;
}
