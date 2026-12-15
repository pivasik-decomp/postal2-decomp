/* 1 function from 0x10716B40 to 0x10716E29, found by Ghidra. */
#include "common.h"

extern "C" int __stdcall WSOCK32_111(void);
extern const wchar_t D_1072539C[], D_10725A38[], D_107259AC[], D_107253B4[], D_107253CC[], D_107253E4[], D_107253FC[], D_10725414[], D_1072542C[], D_10725450[], D_10725474[], D_10725490[], D_107254AC[], D_107254D4[], D_107254F0[], D_10725514[], D_10725538[], D_10725568[], D_10725598[], D_107255BC[], D_107255E4[], D_1072560C[], D_10725630[], D_10725658[], D_10725674[], D_10725698[], D_107256B8[], D_107256E0[], D_10725704[], D_10725720[], D_1072573C[], D_10725758[], D_10725778[], D_107257A0[], D_107257C0[], D_107257E8[], D_10725800[], D_10725828[], D_10725848[], D_10725870[], D_10725890[], D_107258AC[], D_107258C4[], D_107258DC[], D_107258F4[], D_1072592C[], D_10725950[], D_10725980[], D_10725910[], D_107259D8[], D_107259F8[], D_10725A1C[], D_10725A54[];
const wchar_t *func_10716B40(int Error) {
    if (Error == -1) Error = WSOCK32_111();
    switch (Error) {
    case 0: return D_10725A38;
    case 0x2714: return D_1072539C;
    case 0x2719: return D_107253B4;
    case 0x271d: return D_107253CC;
    case 0x271e: return D_107253E4;
    case 0x2726: return D_107253FC;
    case 0x2728: return D_10725414;
    case 0x2733: return D_1072542C;
    case 0x2734: return D_10725450;
    case 0x2735: return D_10725474;
    case 0x2736: return D_10725490;
    case 0x2737: return D_107254AC;
    case 0x2738: return D_107254D4;
    case 0x2739: return D_107254F0;
    case 0x273a: return D_10725514;
    case 0x273b: return D_10725538;
    case 0x273c: return D_10725568;
    case 0x273d: return D_10725598;
    case 0x273e: return D_107255BC;
    case 0x273f: return D_107255E4;
    case 0x2740: return D_1072560C;
    case 0x2741: return D_10725630;
    case 0x2742: return D_10725658;
    case 0x2743: return D_10725674;
    case 0x2744: return D_10725698;
    case 0x2745: return D_107256B8;
    case 0x2746: return D_107256E0;
    case 0x2747: return D_10725704;
    case 0x2748: return D_10725720;
    case 0x2749: return D_1072573C;
    case 0x274a: return D_10725758;
    case 0x274b: return D_10725778;
    case 0x274c: return D_107257A0;
    case 0x274d: return D_107257C0;
    case 0x274e: return D_107257E8;
    case 0x274f: return D_10725800;
    case 0x2750: return D_10725828;
    case 0x2751: return D_10725848;
    case 0x2752: return D_10725870;
    case 0x2753: return D_10725890;
    case 0x2754: return D_107258AC;
    case 0x2755: return D_107258C4;
    case 0x2756: return D_107258DC;
    case 0x2757: return D_107258F4;
    case 0x276b: return D_1072592C;
    case 0x276c: return D_10725950;
    case 0x276d: return D_10725980;
    case 0x2775: return D_10725910;
    case 0x2af9: return D_107259AC;
    case 0x2afa: return D_107259D8;
    case 0x2afb: return D_107259F8;
    case 0x2afc: return D_10725A1C;
    default: return D_10725A54;
    }
}
