typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UTextBufferFactory {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UTextBufferFactory::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
