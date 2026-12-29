typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UFixedArrayProperty {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UFixedArrayProperty::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
