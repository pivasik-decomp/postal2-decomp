/* 1 function from 0x1017C2A0 to 0x1017C2D8, found by Ghidra. */
#include "common.h"

class UClass;
class APawn {
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};

extern "C" void* func_1017C2A0(void* object)
{
    struct ClassTest
    {
        static __forceinline int IsA(UClass* cls, UClass* target)
        {
            for (; cls; cls = *reinterpret_cast<UClass**>(reinterpret_cast<char*>(cls) + 0x28))
                if (cls == target) return 1;
            return target == 0;
        }
    };
    if (object && ClassTest::IsA(*reinterpret_cast<UClass**>(static_cast<char*>(object) + 0x24), APawn::StaticClass()))
        return object;
    return 0;
}
