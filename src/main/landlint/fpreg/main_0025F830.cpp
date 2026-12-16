//@flags: fpreg
//! 0x0025F830 sub_main_0025F830
#include "types.h"
#include "main/sub_main_00171250.h"
#include "main/sub_main_00172470.h"
#include "main/sub_main_0018495C.h"
#include "main/sub_main_0018B2C8.h"
#include "main/sub_main_00211C20.h"
#include "main/sub_main_002249EC.h"
#include "main/sub_main_00224A80.h"
#include "Unk_main_vtable_005DA5B4.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes







extern "C" u32 sub_main_00253010(void *a0, void *a1);
extern "C" u32 sub_main_0025F830(u32 param_1, Unk_main_vtable_005DA7C0 *param_2, Unk_main_vtable_005DA7C0 *param_3, u32 param_4)
{
  int iVar1;
  u32 uVar2;
  u8 auStack_2f0 [560];
  u8 auStack_c0 [176];
  
  sub_main_0018495C(auStack_2f0);
  sub_main_00171250((Unk_main_vtable_005DA5B4 *)auStack_c0);
  iVar1 = sub_main_00172470(auStack_c0,param_4);
  if (((iVar1 != 0) && (iVar1 = sub_main_0018B2C8(auStack_2f0,param_4), iVar1 != 0)) &&
     (iVar1 = sub_main_002249EC(auStack_2f0,param_2,param_3), iVar1 == 0)) {
    uVar2 = sub_main_00253010(auStack_c0,param_3);
    sub_main_00211C20(auStack_c0);
    sub_main_00224A80(auStack_2f0);
    return uVar2;
  }
  sub_main_00211C20(auStack_c0);
  sub_main_00224A80(auStack_2f0);
  return 0;
}

