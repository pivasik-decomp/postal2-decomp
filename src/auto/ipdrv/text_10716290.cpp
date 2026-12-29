/* 1 function from 0x10716290 to 0x107162F3, found by Ghidra. */
#include "common.h"

extern __declspec(dllimport) unsigned long GCRCTable[];

extern "C" unsigned long func_10716290(const unsigned short* data)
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
