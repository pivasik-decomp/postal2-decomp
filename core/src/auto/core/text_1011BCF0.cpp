typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UFloatProperty {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UFloatProperty::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
