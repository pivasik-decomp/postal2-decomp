/* 1 function from 0x10178460 to 0x10178498, found by Ghidra. */
#include "common.h"

class UClass;
class APathNode {
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};

extern "C" void* func_10178460(void* object)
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
    if (object && ClassTest::IsA(*reinterpret_cast<UClass**>(static_cast<char*>(object) + 0x24), APathNode::StaticClass()))
        return object;
    return 0;
}
