extern "C" int memcmp(const void*, const void*, unsigned int);
int appMemcmp(const void* Buf1, const void* Buf2, int Count) {
    return memcmp(Buf1, Buf2, Count);
}
