extern "C" double ceil(double);
extern "C" int appCeil(float Value) {
    return (int)(float)ceil(Value);
}
