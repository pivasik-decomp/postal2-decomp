#include "common.h"

enum ENoInit { E_NoInit = 0 };

template<class T> class TArray {
public:
    __declspec(dllimport) TArray(ENoInit);
};

struct func_107092F0 : TArray<unsigned char> {
    func_107092F0();
};

func_107092F0::func_107092F0() : TArray<unsigned char>(E_NoInit) {}
