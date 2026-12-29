typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UNameProperty {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UNameProperty::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
