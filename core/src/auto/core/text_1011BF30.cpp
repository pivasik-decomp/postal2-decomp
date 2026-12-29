typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UObjectProperty {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UObjectProperty::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
