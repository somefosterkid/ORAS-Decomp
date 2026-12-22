//! DllField:0x0006C308 sub_DllField_0006C308
#include "types.h"
#include "proto/sub_DllField_000007E8.h"
#include "DllField/sub_DllField_000008A0.h"
#include "DllField/sub_DllField_00003A00.h"
#include "DllField/sub_DllField_00003AF8.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllField_00000710(s32 a0, s32 a1, s32 a2);




extern "C" void sub_DllField_0006C308(Unk_DllField_vtable_0010B094 *param_1)
{
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  
  uVar3 = 1;
  uVar1 = sub_DllField_00003AF8(**(int **)(*(u8 **)(param_1->m_value1C + 0x60) + 0x1c) + 0x14f68);
  iVar2 = sub_DllField_000007E8();
  if ((iVar2 == 0) || (*(char *)(*(u8 **)(param_1->unk_20 + 0xe0) + 0x11) != '\0')) {
    uVar1 = 0;
    uVar3 = 0;
  }
  if ((uVar1 & uVar3) == 0) {
    sub_DllField_000008A0(*(void **)(param_1->unk_20 + 0x5c),3,1);
    sub_DllField_00000710(*(u32 *)(param_1->unk_20 + 0x5c),3,0);
  }
  else {
    sub_DllField_00003A00(*(void **)(param_1->unk_20 + 0x5c), 3, 1);
    sub_DllField_00000710(*(u32 *)(param_1->unk_20 + 0x5c),3,1);
  }
  if (uVar1 != 0) {
    sub_DllField_00003A00(*(void **)(param_1->unk_20 + 0x5c), 2, 1);
    sub_DllField_00000710(*(u32 *)(param_1->unk_20 + 0x5c),2,1);
    return;
  }
  sub_DllField_000008A0(*(void **)(param_1->unk_20 + 0x5c),2,1);
  sub_DllField_00000710(*(u32 *)(param_1->unk_20 + 0x5c),2,0);
  return;
}

