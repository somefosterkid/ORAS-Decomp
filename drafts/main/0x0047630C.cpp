//@flags: fpregO2
//! 0x0047630C sub_main_0047630C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003C4E88(...);
extern "C" int sub_main_003C4FF8(...);
extern "C" void sub_main_003C53C0(...);
extern "C" int sub_main_003C54D8(...);
static inline int ihget_ub_main_0047630C_0_c(u8 * p) { return *(int *)(p + 0x20); }
static inline int ihget_ub_main_0047630C_1_c(u8 * p) { return *(int *)(p + 0x424); }
static inline int ihget_ub_main_0047630C_2_c(u8 * p) { return *(int *)(p + 0x448); }
extern "C" int sub_main_0047630C(u8 *param_1,int param_2,uint param_3)
{
    u8 *param_1_s = param_1;
    int param_2_c = param_2;
    int iVar1;
  int iVar2;
  
  if (param_3 == 0xffffffff) {
    if (ihget_ub_main_0047630C_0_c(param_1_s) == 0) {
      param_3 = 0x1a;
    }
    else {
      param_3 = *(ushort *)(ihget_ub_main_0047630C_0_c(param_1_s) + 0x4a) - 2 & 0xff;
    }
  }
  iVar1 = ihget_ub_main_0047630C_1_c(param_1_s);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + param_3 * 4);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    undefined4 uStack_20;
    int iStack_1c;
    bool more = true;
    int obj = sub_main_003C54D8(*(undefined4 *)(ihget_ub_main_0047630C_2_c(param_1) + 0x38),
                                *(undefined4 *)(iVar1 + param_3 * 4),param_1);
    uStack_20 = *(undefined4 *)(obj + 0xc);
    do {
      { int rc = sub_main_003C4FF8(obj,0,&uStack_20); iVar2 = rc; }
      if (iVar2 == -1) break;
      sub_main_003C4E88(obj,&iStack_1c,1);
    } while (iStack_1c != param_2_c && more);
    sub_main_003C53C0(*(undefined4 *)(ihget_ub_main_0047630C_2_c(param_1) + 0x38),obj);
  }
  else {
    return -1;
  }
  return iVar2;
}
