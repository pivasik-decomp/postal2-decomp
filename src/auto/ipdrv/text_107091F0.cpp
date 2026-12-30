
extern "C" void __cdecl func_107091F0(const unsigned char* in, unsigned char* out) {
    out[0] = (unsigned char)(in[0] >> 2);
    out[1] = (unsigned char)(((in[0] & 0x03) << 4) + (in[1] >> 4));
    out[2] = (unsigned char)(((in[1] & 0x0f) << 2) + (in[2] >> 6));
    out[3] = (unsigned char)(in[2] & 0x3f);
}
