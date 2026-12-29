extern "C" unsigned short __cdecl toupper_18080(unsigned short c) {
    return (c < 'a' || c > 'z') ? c : (c - 32);
}
