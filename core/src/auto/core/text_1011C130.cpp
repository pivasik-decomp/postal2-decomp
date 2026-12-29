typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct USubsystem {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* USubsystem::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
