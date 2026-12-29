#include "common.h"
namespace T {
template<typename T> class __declspec(dllimport) TArray { public: TArray(); ~TArray(); char pad[0x0C]; };
}
class Sub : public T::TArray<unsigned char> { public: Sub(); };
Sub::Sub() {}
