struct FMD5Context {
    unsigned int state[4];
    unsigned int count[2];
    unsigned char buffer[64];
};
extern "C" void __cdecl func_101369B0(void* Dest, int Count);
void __cdecl func_10164D60(FMD5Context* Context) {
    Context->count[0] = Context->count[1] = 0;
    Context->state[0] = 0x67452301;
    Context->state[1] = 0xefcdab89;
    Context->state[2] = 0x98badcfe;
    Context->state[3] = 0x10325476;
    func_101369B0(Context->buffer, 64);
}
