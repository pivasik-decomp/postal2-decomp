typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UArrayProperty {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UArrayProperty::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
