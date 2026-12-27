#include "common.h"
#include "ghidra.h"
struct SimpleContextNode{char pad[0x114];SimpleContextNode* next;};extern SimpleContextNode* D_10073454;extern unsigned D_10073458;bool func_10060F70(SimpleContextNode* query){unsigned count=D_10073458;SimpleContextNode* n=D_10073454;for(unsigned i=0;i<count;++i){if(n==query)return true;n=n->next;}return false;}
