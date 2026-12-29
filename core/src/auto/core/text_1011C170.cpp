typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct USystem {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* USystem::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
