typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UIntProperty {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UIntProperty::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
