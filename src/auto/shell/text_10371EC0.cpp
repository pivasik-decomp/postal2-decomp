/* 1 function from 0x10371EC0 to 0x10371EF8, found by Ghidra. */
#include "common.h"

class UClass;
class UTexture {
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};

extern "C" void* func_10371EC0(void* object)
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
    if (object && ClassTest::IsA(*reinterpret_cast<UClass**>(static_cast<char*>(object) + 0x24), UTexture::StaticClass()))
        return object;
    return 0;
}
