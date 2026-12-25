//@flags: fpreg
//! DllGts:0x00017BB0 sub_DllGts_00017BB0
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020934.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000006F4(u8 *, int);
extern "C" int sub_DllGts_00000CC4(void);
extern "C" int sub_DllGts_00000CCC(int);
extern "C" int sub_DllGts_00000CD4(int, int, int, int, int, int);
extern "C" int sub_DllGts_00000CDC(int);
extern "C" int sub_DllGts_00000CE4(int);
extern "C" int sub_DllGts_00000CEC(int, int);
extern undefined4 data_00017CD4;
extern undefined4 data_00017CD8;
extern undefined4 data_00017CDC;
extern "C" void sub_DllGts_00017BB0(Unk_DllGts_vtable_00020934 *param_1)
{
  f32 uVar1;
  f32 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = (-100.0f);
  uVar1 = 10.0f;
  uVar4 = data_00017CD4;
  if (*(int *)(((u8 *)param_1) + 0xa4) != 0) {
    switch(*(undefined4 *)(((u8 *)param_1) + 0xa8)) {
    default:
      goto LAB_00017ca0;
    case 1:
      iVar3 = sub_DllGts_00000CC4();
      if (iVar3 == 0) {
        return;
      }
      uVar5 = *(undefined4 *)((*(int *)&param_1->m_9c) + 0x38);
      sub_DllGts_00000CCC(*(undefined4 *)(((u8 *)param_1) + 0xa4));
      sub_DllGts_00000CD4(*(undefined4 *)(((u8 *)param_1) + 0xa4),uVar5,0,0,0xffffffff,0);
      iVar3 = *(int *)(((u8 *)param_1) + 0xa4);
      *(f32 *)(iVar3 + 0x228) = uVar2;
      *(f32 *)(iVar3 + 0x22c) = uVar1;
      *(undefined4 *)(iVar3 + 0x230) = uVar4;
      *(undefined1 *)(iVar3 + 0x337) = 1;
      sub_DllGts_00000CDC(*(undefined4 *)(((u8 *)param_1) + 0xa4));
      sub_DllGts_00000CE4(*(undefined4 *)(((u8 *)param_1) + 0xa4));
      sub_DllGts_000006F4(((u8 *)param_1) + 0xac,*(undefined4 *)(((u8 *)param_1) + 0xa4));
      uVar4 = 3;
      break;
    case 4:
      uVar4 = 5;
      break;
    case 5:
      sub_DllGts_00000CEC((*(undefined4 *)&param_1->m_a0),*(int *)(((u8 *)param_1) + 0xa4));
      sub_DllGts_000006F4(((u8 *)param_1) + 0xac,0);
      *(undefined4 *)(((u8 *)param_1) + 0xa4) = 0;
      *(undefined4 *)(((u8 *)param_1) + 0xa8) = 0;
      return;
    }
    *(undefined4 *)(((u8 *)param_1) + 0xa8) = uVar4;
  }
LAB_00017ca0:
  return;
}

