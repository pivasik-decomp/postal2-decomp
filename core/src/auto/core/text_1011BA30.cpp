typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UByteProperty {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UByteProperty::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
