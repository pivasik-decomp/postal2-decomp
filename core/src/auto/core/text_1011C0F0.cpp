typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UStructProperty {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UStructProperty::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
