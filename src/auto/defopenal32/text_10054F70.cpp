/* 14 functions from 0x10054F70 to 0x10055F50, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_100557B0(undefined4 param_1)
{
  int func_10061850(...);
  int func_10060FC0(...);
  int func_10060FD0(...);
  int iVar1;
  
  iVar1 = func_10061850();
  func_10060FC0(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xec) = param_1;
  }
  func_10060FD0(iVar1);
  return;
}
