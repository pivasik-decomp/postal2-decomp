struct FILE;
extern "C" __declspec(dllimport) int __cdecl fgetc(FILE* f);
extern "C" unsigned int __cdecl func_104844B0(FILE* f) {
    unsigned int lo = (unsigned int)(fgetc(f) & 0xFF);
    unsigned int hi = (unsigned int)(fgetc(f) & 0xFF);
    return lo | (hi << 8);
}
