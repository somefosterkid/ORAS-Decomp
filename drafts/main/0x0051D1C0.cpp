//! 0x0051D1C0 sub_main_0051D1C0
#include "types.h"
#include "main/Unk_sub_001CA310_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001CA294(int);
extern "C" int sub_main_001CA2B8(undefined4 *, int);
extern "C" int sub_main_001CA310(...);
extern "C" void sub_main_001CEA54(int);
extern "C" int sub_main_001CFE14(void);
extern "C" undefined4 sub_main_001D1CA8(void);
extern "C" int sub_main_001D1DC8(...);
extern "C" undefined4 *sub_main_001D1EB0(int);
extern "C" int sub_main_0051BFF0(void);
extern "C" void sub_main_0051C564(byte *);
extern "C" int sub_main_0051C678(byte *);
extern int data_0051D1C4;
extern int data_0051D1C8;
extern "C" int sub_main_0051D1C0(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *a0;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x2c);
  uVar1 = sub_main_001D1CA8();
  if (piVar5 == (int *)0x0) {
    iVar4 = 0x2719;
  }
  else {
    iVar4 = 0x2715;
    puVar2 = (undefined4 *)sub_main_001D1EB0(0x1c);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      *(undefined4 **)(param_1 + 0x30) = puVar2;
      iVar4 = 0x271b;
      puVar2[2] = piVar5[5];
      if (*(int *)(param_1 + 8) == 1) {
        if (((~*(uint *)(param_1 + 0x10) & 0x50) == 0) && (piVar5[3] != 0)) {
          puVar2[5] = puVar2[5] | 8;
        }
        if (((~*(uint *)(param_1 + 0x10) & 0x48) == 0) && (piVar5[2] != 0)) {
          puVar2[5] = puVar2[5] | 4;
        }
        if (((~*(uint *)(param_1 + 0x10) & 0x30) == 0) && (piVar5[1] != 0)) {
          puVar2[5] = puVar2[5] | 2;
        }
        if (((~*(uint *)(param_1 + 0x10) & 0x28) == 0) && (*piVar5 != 0)) {
          puVar2[5] = puVar2[5] | 1;
        }
        if ((puVar2[5] != 0) && (iVar4 = (*(code *)piVar5[6])(puVar2 + 3,0), iVar4 == 0)) {
          iVar4 = 0;
          if (*(int *)(param_1 + 0x24) == 0) {
            if ((iVar3 = sub_main_001CFE14()) == 0) {
              iVar4 = 0x2715;
            }
            *(int *)(param_1 + 0x24) = iVar3;
            if (iVar3 == 0) goto LAB_0051d150;
            *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 8;
            iVar3 = iVar4;
          }
          if (piVar5[4] == 0) {
            return iVar3;
          }
          iVar4 = sub_main_001CA2B8(puVar2 + 6,uVar1);
          if (iVar4 == 0) {
            sub_main_001CA310((Unk_sub_001CA310_Arg0 *)puVar2[6],piVar5[4]);
            return 0;
          }
          iVar4 = sub_main_0051BFF0();
          if (iVar4 == 0) {
            return 0;
          }
        }
      }
    }
  }
LAB_0051d150:
  a0 = *(byte **)(param_1 + 0x30);
  if (a0 != (byte *)0x0) {
    sub_main_001CEA54(*(undefined4 *)(a0 + 4));
    sub_main_001CA294(*(undefined4 *)(a0 + 0x18));
    sub_main_0051C564(a0 + 0xc);
    sub_main_0051C564(a0 + 0x10);
    sub_main_0051C678(a0);
    sub_main_001D1DC8((uint)a0);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return iVar4;
}

