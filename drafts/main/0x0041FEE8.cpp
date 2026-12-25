//! 0x0041FEE8 sub_main_0041FEE8
#include "types.h"
#include "Unk_main_vtable_005DE410.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DE410 * _Z12sub_001235A8jPv(...);
extern "C" undefined4 sub_main_0012BB4C(int, int, int);
extern "C" int sub_main_00133150(byte *, int);
extern "C" void sub_main_00139C5C(int, int);
extern "C" int sub_main_0013F8DC(void);
extern "C" undefined4 *sub_main_0014E424(Unk_main_vtable_005DE410 *, int *, int, int);
extern "C" undefined4 *sub_main_003016E0(undefined4 *, int);
extern undefined4 data_005DFB1C;
extern "C" undefined4 sub_main_0041FEE8(u8 *param_1)
{
  int iVar1;
  Unk_main_vtable_005DE410 *pUVar2;
  undefined4 *puVar3;
  byte *a0;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  switch (iVar1) {
  case 0:
      {
    if (*(char *)(param_1 + 0x30) != '\0') {
      return 1;
    }
    pUVar2 = (Unk_main_vtable_005DE410 *)
             _Z12sub_001235A8jPv( 0x1058,*(int **)(*(int *)(param_1 + 0x20) + 0x18));
    puVar3 = (undefined4 *)0x0;
    if (pUVar2 != (Unk_main_vtable_005DE410 *)0x0) {
      iVar1 = *(int *)(param_1 + 0x20);
      { int sb0 = iVar1 + 0x8; puVar3 = sub_main_0014E424(pUVar2,*(int **)(sb0 + 0x10),0x1000,1);
      uVar4 = data_005DFB1C;
      *(undefined1 *)(puVar3 + 10) = 0;
      *puVar3 = uVar4;
      a0 = (byte *)(puVar3 + 0x413);
      a0[0] = 0;
      a0[1] = 0;
      a0[2] = 0;
      a0[3] = 0;
      puVar3[0x415] = 0xffffffff;
      puVar3[0x414] = 0;
      sub_main_00133150(a0, -1);
      puVar3[0xb] = iVar1;
      uVar4 = sub_main_0012BB4C(*(undefined4 *)(sb0 + 0x10),200,8); }
      puVar3[0xd] = uVar4;
      uVar4 = sub_main_0012BB4C(*(undefined4 *)(puVar3[0xb] + 0x18),0x4000,4);
      puVar3[0xc] = uVar4;
      uVar4 = sub_main_0012BB4C(*(undefined4 *)(puVar3[0xb] + 0x18),0xb8,4);
      puVar3[0xe] = uVar4;
      sub_main_003016E0(puVar3 + 0xb0,0xd80);
      puVar3[0x410] = 0;
    }
    *(undefined4 **)(param_1 + 0x1c) = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      return 1;
    }
    puVar3[0x411] = *(undefined4 *)(param_1 + 0x34);
    puVar3[0x412] = *(undefined4 *)(param_1 + 0x38);
    sub_main_00139C5C(*(undefined4 *)(param_1 + 0x1c),0x13);
  
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
      }
      break;
  case 1:
      {
    if (*(char *)(param_1 + 0x30) != '\0') {
      *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x28) = 1;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      return 0;
    }
    iVar1 = sub_main_0013F8DC();
    if (iVar1 != 0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))(*(int **)(param_1 + 0x1c));
      return 0;
    } else {
  
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}
      }
      break;
  case 2:
      {
      if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x1c) + 4))(*(int **)(param_1 + 0x1c));
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      *(undefined4 *)(param_1 + 4) = 0;
      return 1;
      }
      break;
  default:
      {
        return 0;
      }
      break;
  }}

