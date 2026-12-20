//! DllTradelist:0x000041AC sub_DllTradelist_000041AC
#include "types.h"
#include "DllTradelist/sub_DllTradelist_00000248.h"
#include "DllTradelist/sub_DllTradelist_00000280.h"
#include "DllTradelist/sub_DllTradelist_000002A8.h"
#include "DllTradelist/sub_DllTradelist_00006500.h"
#include "DllTradelist/sub_DllTradelist_00006F2C.h"
#include "DllTradelist/sub_DllTradelist_000074E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes






extern "C" void sub_DllTradelist_00007608(s32 a0, s32 a1);
extern "C" u32 sub_DllTradelist_000041AC(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1 + 0x9cc;
  iVar1 = sub_DllTradelist_00006500(*piVar2,0);
  if (iVar1 >= 0) {
    if (iVar1 == 5) {
      (**(code **)(*(u8 **)param_1 + 0xc))(param_1,5);
      sub_DllTradelist_00007608(*piVar2,1);
      sub_DllTradelist_00000248(*piVar2,1,0x14e,0x11);
      sub_DllTradelist_000074E8(*piVar2,param_1 + 0x9ce);
      sub_DllTradelist_00006F2C(*piVar2,3);
      param_1[0x9d7] = 0;
      return 0x25;
    }
    if (iVar1 == 6) {
      sub_DllTradelist_00007608(*piVar2,0);
      *(int **)(*(u8 **)piVar2 + 0xe8) = param_1;
      sub_DllTradelist_000002A8(*(u32 *)(*(u8 **)piVar2 + 0x12d0),1);
      sub_DllTradelist_00000280(*piVar2,1);
      return 4;
    }
  }
  return 0x24;
}

