extern "C" unsigned short __cdecl tolower_18060(unsigned short c) {
    return (c < 'A' || c > 'Z') ? c : (c + 32);
}
