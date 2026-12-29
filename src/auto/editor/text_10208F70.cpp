#include "common.h"
enum ENoInit { E_NoInit = 0 };
class __declspec(dllimport) FArray { public: FArray(ENoInit); ~FArray(); char pad[0x0C]; };
class Sub : public FArray {
public:
    Sub();
};
Sub::Sub() : FArray(E_NoInit) {}
