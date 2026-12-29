struct Reader {
    char pad[0xc];
    float* ptr;
    float __thiscall func_10132B50() {
        float v = *ptr++;
        return v;
    }
};
float (Reader::*force_10132B50)() = &Reader::func_10132B50;
