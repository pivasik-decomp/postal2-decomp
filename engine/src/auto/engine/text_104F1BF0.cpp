/* 1 function from 0x104F1BF0 to 0x104F1C83 */
#include "common.h"

struct IVf84 {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80();
    virtual unsigned char vf84();
};

struct S104F1BF0 {
    char pad[0x38];
    IVf84* c[7];
};

extern "C" unsigned char __fastcall func_104F1BF0(S104F1BF0* self, int) {
    unsigned char r = 1;
    if (self->c[0]) r |= self->c[0]->vf84();
    if (self->c[1]) r |= self->c[1]->vf84();
    if (self->c[2]) r |= self->c[2]->vf84();
    if (self->c[3]) r |= self->c[3]->vf84();
    if (self->c[4]) r |= self->c[4]->vf84();
    if (self->c[5]) r |= self->c[5]->vf84();
    if (self->c[6]) r |= self->c[6]->vf84();
    return r;
}
