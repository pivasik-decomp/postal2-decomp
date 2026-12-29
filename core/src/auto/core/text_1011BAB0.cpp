typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UClassProperty {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UClassProperty::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
