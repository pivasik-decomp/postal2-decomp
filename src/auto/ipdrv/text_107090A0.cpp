struct rc4_key {
    unsigned char state[256];
    unsigned char x;
    unsigned char y;
};
static __forceinline void swap_byte(unsigned char* a, unsigned char* b) {
    unsigned char t = *a;
    *a = *b;
    *b = t;
}
extern "C" void __cdecl func_107090A0(unsigned char* buffer_ptr, int buffer_len, rc4_key* key) {
    unsigned char x = key->x;
    unsigned char y = key->y;
    unsigned char* state = &key->state[0];
    unsigned char xorIndex;
    short counter;
    for (counter = 0; counter < buffer_len; counter++) {
        x = (unsigned char)((x + 1 + buffer_ptr[counter]) % 256);
        y = (unsigned char)((state[x] + y) % 256);
        swap_byte(&state[x], &state[y]);
        xorIndex = (unsigned char)((state[x] + state[y]) % 256);
        buffer_ptr[counter] ^= state[xorIndex];
    }
    key->x = x;
    key->y = y;
}
