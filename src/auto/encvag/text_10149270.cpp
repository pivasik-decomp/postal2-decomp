/* 9 functions from 0x10149270 to 0x1014A1E0, found by Ghidra. */
#include "common.h"

extern int D_1016031C;
extern int D_10160320;
extern int D_10160324;
extern int D_10160328;
extern int D_1015CC68;
extern int D_1015CC6C;
extern int D_1015CC74;

typedef struct Entry12 {
  int f0;
  int key;
  int f8;
} Entry12;

int func_10144890(void);
int func_10149480(int, int);
void func_10145480(int);
void func_10145500(int);
void func_10142BB0(int);
int func_10149270(register int mode)
{
  register int ctx;
  register int *slot;
  register int fn;
  volatile int flag = 0;
  int save54;
  volatile int save58;
  int i;

  switch (mode) {
  case 2:
    fn = D_1016031C;
    ctx = *(volatile int *)&mode;
    slot = &D_1016031C;
    flag = 1;
    break;
  case 0x15:
    fn = D_10160320;
    ctx = *(volatile int *)&mode;
    slot = &D_10160320;
    flag = 1;
    break;
  case 0x16:
    fn = D_10160324;
    ctx = *(volatile int *)&mode;
    slot = &D_10160324;
    flag = 1;
    break;
  case 0xf:
    fn = D_10160328;
    ctx = *(volatile int *)&mode;
    slot = &D_10160328;
    flag = 1;
    break;
  case 4:
    ctx = func_10144890();
    slot = (int *)(func_10149480(mode, *(int *)(ctx + 0x50)) + 8);
    fn = *slot;
    break;
  case 8:
    ctx = func_10144890();
    slot = (int *)(func_10149480(mode, *(int *)(ctx + 0x50)) + 8);
    fn = *slot;
    break;
  case 0xb:
    ctx = func_10144890();
    slot = (int *)(func_10149480(mode, *(int *)(ctx + 0x50)) + 8);
    fn = *slot;
    break;
  default:
    return -1;
  }
  if (flag)
    func_10145480(1);
  if (fn == 1) {
    if (!flag)
      goto done;
    func_10145500(fn);
    return 0;
  }
  if (fn == 0) {
    if (flag)
      func_10145500(1);
    func_10142BB0(3);
  }
  if (mode == 8 || mode == 0xb || mode == 4) {
    save54 = *(int *)(ctx + 0x54);
    *(int *)(ctx + 0x54) = 0;
    if (mode == 8) {
      int t = *(int *)(ctx + 0x58);
      *(volatile int *)(ctx + 0x58) = 0x8c;
      save58 = t;
    }
  }
  if (mode == 8) {
    for (i = D_1015CC68; i < D_1015CC6C + D_1015CC68; i++)
      *(int *)(*(int *)(ctx + 0x50) + 8 + i * 12) = 0;
  } else {
    *slot = 0;
  }
  if (flag)
    func_10145500(1);
  if (mode == 8)
    ((void (*)(int, int))fn)(8, *(int *)(ctx + 0x58));
  else
    ((void (*)(int))fn)(mode);
  if (mode == 8 || mode == 0xb || mode == 4) {
    *(int *)(ctx + 0x54) = save54;
    if (mode == 8)
      *(int *)(ctx + 0x58) = save58;
  }
done:
  return 0;
}

Entry12 *func_10149480(int key, Entry12 *base)
{
  Entry12 *p = base;
  int n = D_1015CC74;

  for (;;) {
    if (p->key == key)
      break;
    p++;
    if (p >= &base[n])
      break;
  }
  if (p >= &base[n] || p->key != key)
    p = 0;
  return p;
}

int func_101494C0(unsigned int a, unsigned int b, unsigned int *result)
{
  int carry = 0;
  unsigned int sum = a + b;
  if (sum < a || sum < b)
    carry = 1;
  *result = sum;
  return carry;
}

int func_101494C0(unsigned int, unsigned int, unsigned int *);
void func_101494F0(unsigned int *p, unsigned int *q)
{
  if (func_101494C0(p[0], q[0], p)) {
    if (func_101494C0(p[1], 1, &p[1]))
      p[2]++;
  }
  if (func_101494C0(p[1], q[1], &p[1]))
    p[2]++;
  func_101494C0(p[2], q[2], &p[2]);
}

void func_10149560(unsigned int *p)
{
  unsigned int t0 = p[0];
  unsigned int t1 = p[1];

  p[0] = t0 * 2;
  p[1] = t1 * 2 | t0 >> 31;
  p[2] = p[2] * 2 | t1 >> 31;
}

void func_10149590(unsigned int *p)
{
  unsigned int carry = p[2] << 31;
  unsigned int t;

  t = p[1];
  p[1] = t >> 1 | carry;
  carry = t << 31;
  t = p[0];
  p[0] = t >> 1 | carry;
  p[2] = p[2] >> 1;
}

