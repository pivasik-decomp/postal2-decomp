struct Elem { char pad[0x3C]; };
struct Obj {
    Elem* data;
    void* func_11012C00(int idx);
};
void* Obj::func_11012C00(int idx) {
    return &data[idx];
}
