extern "C" unsigned int __cdecl func_10110410(unsigned int Ptr, unsigned int Alignment) {
    return (Ptr + Alignment - 1) & ~(Alignment - 1);
}
