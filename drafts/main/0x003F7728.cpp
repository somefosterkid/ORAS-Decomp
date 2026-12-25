//@flags: fpreg
//! 0x003F7728 sub_main_003F7728
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 _Z12sub_0012BCA4j(...);
extern "C" void _ZdlPv(...);
extern "C" uint sub_main_0011CA10(...);
extern "C" int sub_main_0036ECC4(...);
extern "C" void sub_main_0036ED10(...);
extern "C" undefined4 sub_main_0012BCA4(...);
extern int data_003F789C;
extern int data_003F78A0;
extern "C" undefined4 sub_main_003F7728(u8 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar8;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar3;
  unsigned char *pcVar9;
  
  pcVar9 = (unsigned char *)(param_1 + 0x36aa);
  puVar8 = (undefined4 *)(param_1 + 0x36b8);
  switch (*pcVar9) {
  case 0: {
    uVar1 = _Z12sub_0012BCA4j(0xc);
    iVar5 = *(int *)(param_1 + 0xc);
    uVar4 = 0;
      for (; uVar4 < *(uint *)(iVar5 + 0xc); uVar4++) {
        iVar6 = *(int *)(iVar5 + 8) + uVar4 * 0x28;
        if (*(int *)(iVar6 + 0x10) != 0) {
          piVar2 = *(int **)(iVar5 + 0x10);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))(piVar2,iVar6);
          }
          _ZdlPv(*(undefined4 *)(iVar6 + 0x10));
          *(undefined4 *)(iVar6 + 0x10) = 0;
          { undefined1 *at_1 = (undefined1 *)(iVar6 + 0x14); *at_1 = 0; }
          *(undefined4 *)(iVar6 + 0x18) = 0;
          *(undefined1 *)(iVar6 + 0x1c) = 0;
          *(undefined4 *)(iVar6 + 0x20) = 0;
          { undefined4 *at_5 = (undefined4 *)(iVar6 + 0x24); *at_5 = 0; }
        }
        puVar3 = (undefined4 *)(*(int *)(iVar5 + 8) + uVar4 * 0x28);
        *puVar3 = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *(undefined1 *)(puVar3 + 5) = 0;
        puVar3[6] = 0;
        *(undefined1 *)(puVar3 + 7) = 0;
        puVar3[8] = 0;
        puVar3[9] = 0;
      }
    *(undefined4 *)(iVar5 + 0x20) = 0;
    uVar4 = sub_main_0011CA10(*puVar8,param_2);
    iVar5 = uVar4 / 0x18 + 1;
    *(int *)(param_1 + 0x36c8) = iVar5;
    *(int *)(param_1 + 0x36c4) = iVar5;
    if (uVar4 != 0) {
      sub_main_0036ED10(*puVar8,uVar1,param_2,param_1 + 0x36e4,0x11,0,0);
    }
    *pcVar9 = *pcVar9 + '\x01';
  }
  break;
  case 1:
    if (sub_main_0036ECC4(*puVar8) == 0) return 1;
    break;
  }
  return 0;
}

