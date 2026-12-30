struct Elem { char pad[28]; };
struct S {
    int pad0;
    Elem** pp;
    int idx;
    void* Get();
};
void* S::Get() {
    return (char*)(*pp + idx) + 0x10;
}
