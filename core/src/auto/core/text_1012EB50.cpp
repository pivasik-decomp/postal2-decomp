typedef unsigned int size_t;
inline void* operator new(size_t, void* P) { return P; }
struct UPackageMap {
    UPackageMap();
    static void InternalConstructor(void* X);
};
void UPackageMap::InternalConstructor(void* X) {
    new(X) UPackageMap();
}
