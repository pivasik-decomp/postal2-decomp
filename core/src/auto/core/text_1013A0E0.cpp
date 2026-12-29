extern "C" __declspec(dllimport) int _isnan(double);
extern "C" int appIsNan(double A) {
    return _isnan(A) == 1;
}
