extern "C" double floor(double);
extern "C" int appFloor(float Value) {
    return (int)(float)floor(Value);
}
