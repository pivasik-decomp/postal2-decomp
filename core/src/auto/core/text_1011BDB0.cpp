typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct ULanguage {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* ULanguage::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
