/* 14 functions from 0x10054F70 to 0x10055F50, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int _func_10055760(void)
{
  int func_10061850(...);
  void func_10060FC0(...);
  void func_10060FD0(...);
  int error;
  int context;

  context = func_10061850();
  func_10060FC0(context);
  if (context != 0) {
    error = *(int *)(context + 0xec);
    *(int *)(context + 0xec) = 0;
  } else {
    error = 0xa004;
  }
  func_10060FD0(context);
  return error;
}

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

void _func_10055CA0(void)
{
  int func_10061850(...);
  void func_10060FC0(...);
  void func_10060FD0(...);
  void func_100557B0(...);
  int context;

  context = func_10061850();
  if (context != 0) {
    func_10060FC0(context);
    func_100557B0(0xa002);
    func_10060FD0(context);
    return;
  }
  func_100557B0(0xa004);
}

