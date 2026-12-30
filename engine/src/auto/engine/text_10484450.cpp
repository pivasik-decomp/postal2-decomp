/* Engine Shard B - 100.0% match */
struct FILE;
extern "C" __declspec(dllimport) int __cdecl fgetc(FILE* f);
extern "C" unsigned int __cdecl func_10484450(FILE* f) {
    unsigned int b0 = fgetc(f) & 0xff;
    unsigned int b1 = (fgetc(f) & 0xff) << 8;
    unsigned int b2 = (fgetc(f) & 0xff) << 16;
    unsigned int b3 = fgetc(f) << 24;
    return b0 | b1 | b2 | b3;
}
