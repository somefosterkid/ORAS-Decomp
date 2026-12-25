//@flags: fpreg
//! 0x003EC7D0 sub_main_003EC7D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0042CBD4(...);
extern "C" uint sub_main_0042D2D4(...);
extern "C" undefined4 sub_main_003EC7D0(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined2 auStack_50 [2];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  short asStack_1c[22];
  char acStack_18 [8];
  
  asStack_1c[0] = 0;
  do {
    do {
      iVar1 = sub_main_0042CBD4(*(undefined4 *)(param_1 + 0x248),&uStack_20,auStack_50,0x30,acStack_18
                              ,asStack_1c);
      if (iVar1 == 0) {
        if (*(char *)(*(int *)(param_1 + 0x23c) + 0x2c) == '\x01') {
          iVar1 = 4;
        }
        else {
          iVar1 = 2;
        }
        iVar3 = 0;
        while (iVar3 < iVar1) {
            iVar4 = param_1 + iVar3 * 2;
            uVar2 = iVar4 + 0x200;
            bVar5 = *(short *)(iVar4 + 0x24c) == 0;
            if (!bVar5) {
              uVar2 = (uint)*(ushort *)(iVar4 + 0x24e);
            }
            if (bVar5 || uVar2 == 0) {
              return 0;
            }
            iVar3 = iVar3 + 2;
        }
        return 1;
      }
    } while (((acStack_18[0] != '\v') || (asStack_1c[0] != 0x30)) ||
            ((*(undefined2 *)(param_1 + uStack_20 * 2 + 0x24c) = auStack_50[0], uStack_20 != 0 &&
             (uStack_20 != 1))));
    if (*(char *)(*(int *)(param_1 + 0x23c) + 0x24) == '\0') {
      uVar2 = sub_main_0042D2D4();
      if (uVar2 != uStack_20) goto LAB_003ec524;
LAB_003ec540:
      iVar1 = 0;
    }
    else {
      uVar2 = sub_main_0042D2D4();
      if (uVar2 != uStack_20) goto LAB_003ec540;
LAB_003ec524:
      iVar1 = 1;
    }
    iVar1 = param_1 + iVar1 * 0x2c;
    *(undefined4 *)(iVar1 + 0xe0) = uStack_4c;
    *(undefined4 *)(iVar1 + 0xe4) = uStack_48;
    *(undefined4 *)(iVar1 + 0xe8) = uStack_44;
    *(undefined4 *)(iVar1 + 0xec) = uStack_40;
    *(undefined4 *)(iVar1 + 0xf0) = uStack_3c;
    *(undefined4 *)(iVar1 + 0xf4) = uStack_38;
    *(undefined4 *)(iVar1 + 0xf8) = uStack_34;
    *(undefined4 *)(iVar1 + 0xfc) = uStack_30;
    *(undefined4 *)(iVar1 + 0x100) = uStack_2c;
    *(undefined4 *)(iVar1 + 0x104) = uStack_28;
    *(undefined4 *)(iVar1 + 0x108) = uStack_24;
  } while( true );
}

