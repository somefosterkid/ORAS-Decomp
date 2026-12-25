//@flags: fpreg
//! DllUSSecretBase:0x0000849C sub_DllUSSecretBase_0000849C
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_000123C4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" void sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" void sub_DllUSSecretBase_000001C0(u32 a, u32 b, u32 c);
extern "C" int sub_DllUSSecretBase_000004A8(int, int);
extern "C" void sub_DllUSSecretBase_0000849C(Unk_DllUSSecretBase_vtable_000123C4 *param_1,uint param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (!(param_2 < param_1->m_4)) {
    sub_DllUSSecretBase_000001B0(0, 0, 0);
    return;
  }
  else {
    iVar5 = param_1->m_8 + param_2 * 0x38;
    if (*(unsigned char *)(iVar5 + 0x14) != '\0') {
      if (*(unsigned char *)(iVar5 + 0x14) != '\x02') {
        sub_DllUSSecretBase_000001C0(0, 0, 0);
      }
      piVar1 = *(int **)(*(int *)(iVar5 + 0x34) + 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
        *(undefined4 *)(*(int *)(iVar5 + 0x34) + 4) = 0;
      }
      if (*(int **)(iVar5 + 0x34) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0x34) + 4))(*(int **)(iVar5 + 0x34));
        *(undefined4 *)(iVar5 + 0x34) = 0;
      }
      if (*(int **)(iVar5 + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0x2c) + 4))(*(int **)(iVar5 + 0x2c));
        *(undefined4 *)(iVar5 + 0x2c) = 0;
      }
      if (*(int *)(iVar5 + 0x30) != 0) {
        uVar6 = 0;
        do {
          uVar3 = 0;
          iVar4 = *(int *)(iVar5 + 0x30) + uVar6 * 0xc;
          do {
            piVar1 = *(int **)(iVar4 + uVar3 * 4);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))(piVar1);
              *(undefined4 *)(iVar4 + uVar3 * 4) = 0;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < 3);
          uVar6 = uVar6 + 1;
        } while (uVar6 < 4);
        if (*(int *)(iVar5 + 0x30) != 0) {
          _ZdlPv();
          *(undefined4 *)(iVar5 + 0x30) = 0;
        }
      }
      if (*(int *)(iVar5 + 0x28) != 0) {
        uVar6 = 0;
        do {
          uVar3 = 0;
          iVar4 = *(int *)(iVar5 + 0x28) + uVar6 * 0xc;
          do {
            iVar2 = *(int *)(iVar4 + uVar3 * 4);
            if (iVar2 != 0) {
              sub_DllUSSecretBase_000004A8(iVar2,1);
              piVar1 = *(int **)(iVar4 + uVar3 * 4);
              if (piVar1 != (int *)0x0) {
                (**(code **)(*piVar1 + 4))(piVar1);
                *(undefined4 *)(iVar4 + uVar3 * 4) = 0;
              }
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < 3);
          uVar6 = uVar6 + 1;
        } while (uVar6 < 4);
        if (*(int *)(iVar5 + 0x28) != 0) {
          _ZdlPv();
          *(undefined4 *)(iVar5 + 0x28) = 0;
        }
      }
      if (*(int *)(iVar5 + 0x24) != 0) {
        sub_DllUSSecretBase_000004A8(*(int *)(iVar5 + 0x24),1);
        if (*(int **)(iVar5 + 0x24) != (int *)0x0) {
          (**(code **)(**(int **)(iVar5 + 0x24) + 4))(*(int **)(iVar5 + 0x24));
          *(undefined4 *)(iVar5 + 0x24) = 0;
        }
      }
      if (*(int *)(iVar5 + 0x18) != 0) {
        _ZdlPv();
        *(undefined4 *)(iVar5 + 0x18) = 0;
      }
      *(undefined1 *)(iVar5 + 0x14) = 0;
      *(undefined2 *)(iVar5 + 0x20) = 0xff;
    }
    return;
  }
}

