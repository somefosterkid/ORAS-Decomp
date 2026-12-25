//@flags: fpreg
//! 0x002A5ED0 sub_main_002A5ED0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" int sub_main_0016035C(...);
extern "C" void sub_main_0017E7D8(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F378(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_004AA9EC(...);
extern "C" undefined4 sub_main_002A5ED0(u8 *param_1, u8 *param_2) {
  s32 k0 = 0;
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  
  sub_main_0017E9BC(param_1, param_2, k0);
  piVar5 = (int *)**(undefined4 **)(param_1 + 0x98);
  do {
    if (piVar5 == *(int **)(param_1 + 0x98)) {
      sub_main_0017EA10(param_1 + 0x58);
      return 0;
    }
    sub_main_004AA9EC(auStack_48,piVar5 + 2);
    sub_main_004AA9EC(auStack_40,param_2);
    iVar4 = sub_main_0017F378(uStack_44,uStack_3c);
    if (iVar4 == 0) {
LAB_002a5d98:
      bVar3 = false;
    }
    else {
      if ((char)piVar5[0x1b] == '\0') {
        sub_main_0017E7D8(piVar5 + 2);
      }
      uVar1 = *(ushort *)(piVar5[3] + 6);
      if (*(char *)(param_2 + 100) == '\0') {
        sub_main_0017E7D8(param_2);
      }
      uVar2 = *(ushort *)(*(int *)(param_2 + 4) + 6);
      if ((ushort)(uVar1 << 8 | uVar1 >> 8) != (ushort)(uVar2 << 8 | uVar2 >> 8)) goto LAB_002a5d98;
      bVar3 = true;
    }
    sub_main_0018627C(auStack_40);
    sub_main_0018627C(auStack_48);
    if (bVar3) {
      if (piVar5 != *(int **)(param_1 + 0x98)) {
        *(int *)piVar5[1] = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
        (**(code **)piVar5[2])(piVar5 + 2);
        *piVar5 = *(int *)(param_1 + 0x8c);
        *(int **)(param_1 + 0x8c) = piVar5;
      }
      if (*(char *)(param_1 + 0x84) == '\x02') {
        bVar3 = true;
      }
      else {
        if (*(char *)(param_1 + 0x84) == '\x01') {
          if (*(uint *)(param_1 + 0x80) == 0) {
            return 1;
          }
          if ((*(uint *)(param_1 + 0x80) & ~*(uint *)(data_006124E0 + 0x54)) != 0) {
            return 1;
          }
          goto LAB_002a5e3c;
        }
        bVar3 = false;
      }
      if (!bVar3) {
        return 1;
      }
LAB_002a5e3c:
      if (*(char *)(data_006124E0 + 4) == '\0') {
        sub_main_0016035C(param_1 + 0x60);
      }
      return 1;
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}
