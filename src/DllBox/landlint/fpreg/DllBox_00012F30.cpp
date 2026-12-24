//@flags: fpreg
//! DllBox:0x00012F30 sub_DllBox_00012F30
#include "types.h"
#include "DllBox/sub_DllBox_000132B4.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_DllBox_00000180.h"

//! DllBox:0x00012F30 sub_DllBox_00012F30
extern "C" int sub_DllBox_00012F30(Unk_main_vtable_005DE89C *param_1, u32 *param_2, int param_3, u32 param_4, u32 param_5, u32 param_6)
{
  
  
  int iVar5;
  
  
  u32 param_4_c61 = param_4;
  int iVar4 = 0;
  iVar5 = (!((param_4_c61 < 0x1e) && (param_3 != 0xff))) ? 2 : 6;
  
  u32 uVar3 = 0;
  while (uVar3 < param_6) {
      u32 uVar2 = 0;
      while (uVar2 < param_5) {
          sub_DllBox_000132B4(param_1,param_2,param_3,uVar3 * iVar5 + param_4_c61 + uVar2);
          int iVar1 = sub_DllBox_00000180(param_2);
          if (iVar1 == 0) {
            iVar4 = iVar4 + 1;
          }
          uVar2 = uVar2 + 1;
      }
      uVar3 = uVar3 + 1;
  }
  return iVar4;
}

