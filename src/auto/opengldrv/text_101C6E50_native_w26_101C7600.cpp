extern "C" void* D_101D5354;
struct Node101C7600;
struct Owner101C7600 {
    char pad0[0x23cd4];
    Node101C7600* head;
    Node101C7600* buckets[1];
};
struct Node101C7600 {
    void* vptr;
    Owner101C7600* owner;
    char pad8[0x14 - 0x8];
    int bucket;
    Node101C7600* nextHead;
    Node101C7600* nextBucket;
    void dtor();
};
void Node101C7600::dtor() {
    vptr = &D_101D5354;
    Owner101C7600* o = owner;
    Node101C7600* p = o->head;
    if (p != this) {
        while (p) {
            if (p->nextHead == this) {
                p->nextHead = nextHead;
                break;
            }
            p = p->nextHead;
        }
    } else {
        o->head = nextHead;
    }
    nextHead = 0;
    Node101C7600** headp = &owner->buckets[bucket];
    p = *headp;
    if (p != this) {
        while (p) {
            if (p->nextBucket == this) {
                p->nextBucket = nextBucket;
                break;
            }
            p = p->nextBucket;
        }
    } else {
        *headp = nextBucket;
    }
    nextBucket = 0;
}
