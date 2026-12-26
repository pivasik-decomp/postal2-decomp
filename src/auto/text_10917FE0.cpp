/* 1 function from 0x10917FE0 to 0x10918043, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) unsigned long GCRCTable[];

extern "C" __declspec(dllimport) unsigned int __imp__GCRCTable__3PAKA[];
unsigned long func_10917FE0(const unsigned short* data)
{
    struct Character {
        static __forceinline unsigned short Upper(unsigned short ch)
        {
            return (unsigned short)(ch - 'a') <= 25 ? (unsigned short)(ch - 32) : ch;
        }
    };
    unsigned long hash = 0;
    while (*data)
    {
        unsigned short ch = Character::Upper(*data++);
        unsigned char b = (unsigned char)ch;
        hash = ((hash >> 8) & 0x00ffffff) ^ GCRCTable[(hash ^ b) & 0xff];
        b = (unsigned char)(ch >> 8);
        hash = ((hash >> 8) & 0x00ffffff) ^ GCRCTable[(hash ^ b) & 0xff];
    }
    return hash;
}
