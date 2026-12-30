extern "C" void __stdcall func_10453280(
    void* dest,
    void* src,
    int size,
    int count,
    void (__thiscall *copy)(void*, void*))
{
    while (--count >= 0) {
        copy(dest, src);
        dest = (char*)dest + size;
        src = (char*)src + size;
    }
}
