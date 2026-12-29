#include "common.h"
class WWindow {
public:
    __declspec(dllimport) virtual ~WWindow();
    __declspec(dllimport) void MaybeDestroy();
};
class Sub : public WWindow {
public:
    ~Sub();
};
Sub::~Sub() { MaybeDestroy(); }
