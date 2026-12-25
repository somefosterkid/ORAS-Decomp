//@flags: O2
//! 0x001CD77C sub_main_001CD77C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00516E78(u8 *, int, int, u8 *);
static inline int ihget_ub_main_001CD77C_0_c(u8 * p) { return *(int *)(p + 0x148); }
static inline uint ihget_ub_main_001CD77C_1_c(u8 * p) { return *(uint *)(p + 8); }
static inline uint ihget_ub_main_001CD77C_2_c(u8 * p) { return *(uint *)(p + 0xc); }
static inline int ihget_ub_main_001CD77C_3_c(u8 * p) { return *(int *)(p + 4); }
static inline int ihget_ub_main_001CD77C_4_c(u8 * p) { return *(int *)(p + 8); }
extern "C" int sub_main_001CD77C(u8 *param_1,uint param_2,u8 *param_3)
{
  uint param_2_c = param_2;
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = ihget_ub_main_001CD77C_0_c(param_3);
  if (iVar2 == 0) {
    uVar1 = param_2_c >> 5;
    if (ihget_ub_main_001CD77C_1_c(param_1) <= uVar1) {
      uVar5 = uVar1 + 1;
      if ((ihget_ub_main_001CD77C_2_c(param_1) < uVar5) &&
         (iVar2 = sub_main_00516E78(param_1,uVar5,1,param_3), iVar2 != 0)) {
        return ihget_ub_main_001CD77C_0_c(param_3);
      }
      uVar4 = ihget_ub_main_001CD77C_1_c(param_1);
      if ((uVar4 <= uVar1) && (0 < (int)((uVar1 - uVar4) + 1))) {
        uVar3 = ~(uVar1 - uVar4) & 1;
        if (uVar3 == 1) {
          *(undefined4 *)(ihget_ub_main_001CD77C_3_c(param_1) + uVar4 * 4) = 0;
        }
        uVar4 = (uint)(uVar3 == 1);
        if (uVar3 < (uVar1 - ihget_ub_main_001CD77C_4_c(param_1)) + 1) {
          do {
            uVar3 = uVar3 + 2;
            iVar2 = uVar4 + 1;
            *(undefined4 *)(ihget_ub_main_001CD77C_3_c(param_1) + (ihget_ub_main_001CD77C_4_c(param_1) + uVar4) * 4) = 0;
            uVar4 = uVar4 + 2;
            *(undefined4 *)(ihget_ub_main_001CD77C_3_c(param_1) + (ihget_ub_main_001CD77C_4_c(param_1) + iVar2) * 4) = 0;
          } while (uVar3 < (uVar1 - ihget_ub_main_001CD77C_4_c(param_1)) + 1);
        }
      }
      *(uint *)(param_1 + 8) = uVar5;
    }
    *(uint *)(ihget_ub_main_001CD77C_3_c(param_1) + uVar1 * 4) =
         *(uint *)(ihget_ub_main_001CD77C_3_c(param_1) + uVar1 * 4) | 1 << (param_2_c & 0x1f);
    iVar2 = 0;
  }
  return iVar2;
}

