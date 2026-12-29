typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UConst {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UConst::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
