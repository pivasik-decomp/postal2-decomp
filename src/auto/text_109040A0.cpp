#include "common.h"

class FString {
public:
    int v[3];
    __declspec(dllimport) FString();
};

struct func_109040A0 {
    int a;
    int b;
    FString s;
    func_109040A0();
};

func_109040A0::func_109040A0() {}
