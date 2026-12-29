extern "C" double __cdecl floor(double);
inline int appFloor(float Value) { return (int)(float)floor(Value); }
float __cdecl func_10139E90(float Value) {
    return Value - appFloor(Value);
}
