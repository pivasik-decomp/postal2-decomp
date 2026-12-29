void __stdcall vdtor_6600(void* ptr, unsigned size, int count, void (__thiscall *pDtor)(void*)) {
    while (--count >= 0) {
        pDtor(ptr);
        ptr = (char*)ptr + size;
    }
}
