typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UFactory {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UFactory::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
