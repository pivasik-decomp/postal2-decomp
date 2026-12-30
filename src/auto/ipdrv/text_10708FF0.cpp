struct rc4_key {
    unsigned char state[256];
    unsigned char x;
    unsigned char y;
};
extern "C" void __cdecl func_10708FF0(unsigned char* key_data_ptr, int key_data_len, rc4_key* key) {
    unsigned char index1;
    unsigned char index2;
    unsigned char* state;
    short counter;
    state = &key->state[0];
    for (counter = 0; counter < 256; counter++)
        state[counter] = (unsigned char)counter;
    key->x = 0;
    key->y = 0;
    index1 = 0;
    index2 = 0;
    for (counter = 0; counter < 256; counter++) {
        index2 = (unsigned char)((key_data_ptr[index1] + state[counter] + index2) % 256);
        unsigned char t = state[counter];
        state[counter] = state[index2];
        state[index2] = t;
        index1 = (unsigned char)((index1 + 1) % key_data_len);
    }
}
