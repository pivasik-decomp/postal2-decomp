typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UField {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UField::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
