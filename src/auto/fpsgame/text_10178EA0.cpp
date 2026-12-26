/* 1 function from 0x10178EA0 to 0x10178ED8, found by Ghidra. */
#include "common.h"

class UClass;
class USkeletalMeshInstance {
    __declspec(dllimport) static UClass PrivateStaticClass;
    friend void* func_10178EA0(void* object);
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};

void* func_10178EA0(void* object)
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
    if (object && ClassTest::IsA(*reinterpret_cast<UClass**>(static_cast<char*>(object) + 0x24), USkeletalMeshInstance::StaticClass()))
        return object;
    return 0;
}
