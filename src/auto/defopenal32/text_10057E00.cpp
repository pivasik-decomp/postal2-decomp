/* 18 functions from 0x10057E00 to 0x10058BC0, found by Ghidra. */
#include "common.h"

extern "C" void* func_10061850();
extern "C" void func_10060FC0(void*);
extern "C" void func_10060FD0(void*);
extern "C" void func_100557B0(int);
void func_10057F90(int unused) {
 void* ctx=func_10061850();
 if(ctx) {
  func_10060FC0(ctx);
  func_100557B0(0xa002);
  func_10060FD0(ctx);
 } else func_100557B0(0xa004);

}

extern "C" void* func_10061850();
extern "C" void func_10060FC0(void*);
extern "C" void func_10060FD0(void*);
extern "C" void func_100557B0(int);
bool func_10057FD0(int unused) {
 void* ctx=func_10061850();
 if(ctx) {
  func_10060FC0(ctx);
  func_100557B0(0xa002);
  func_10060FD0(ctx);
 } else func_100557B0(0xa004);
 return false;
}
