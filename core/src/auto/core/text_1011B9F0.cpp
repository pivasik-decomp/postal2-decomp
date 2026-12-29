typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UBoolProperty {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UBoolProperty::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
