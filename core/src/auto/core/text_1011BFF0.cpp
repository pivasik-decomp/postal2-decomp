typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UProperty {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UProperty::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
