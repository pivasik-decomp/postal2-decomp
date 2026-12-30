extern "C" __declspec(dllimport) int fgetc(void* fp);

extern "C" int func_10484450(void* fp) {
    int r = fgetc(fp) & 0xff;
    r |= (fgetc(fp) & 0xff) << 8;
    r |= (fgetc(fp) & 0xff) << 16;
    r |= fgetc(fp) << 24;
    return r;
}
