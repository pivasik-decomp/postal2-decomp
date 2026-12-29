typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UMapProperty {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UMapProperty::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
