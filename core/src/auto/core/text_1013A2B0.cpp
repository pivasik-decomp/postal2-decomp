extern "C" double floor(double);
extern "C" int appRound(float Value) {
    return (int)floor(Value + 0.5);
}
