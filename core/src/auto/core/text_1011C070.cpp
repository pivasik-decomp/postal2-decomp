typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UStrProperty {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UStrProperty::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
