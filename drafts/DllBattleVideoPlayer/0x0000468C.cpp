//@flags: fpreg
//! DllBattleVideoPlayer:0x0000468C sub_DllBattleVideoPlayer_0000468C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_000001E0(...);
extern "C" int sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleVideoPlayer_00000220(...);
extern "C" int sub_DllBattleVideoPlayer_00000230(...);
extern "C" int sub_DllBattleVideoPlayer_000002B0(...);
extern "C" int sub_DllBattleVideoPlayer_00000368(...);
extern "C" int sub_DllBattleVideoPlayer_000003A0(...);
extern "C" int sub_DllBattleVideoPlayer_000003B0(...);
extern "C" int sub_DllBattleVideoPlayer_000003B8(...);
extern "C" int sub_DllBattleVideoPlayer_000003C0(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_000003C8(...);
extern "C" int sub_DllBattleVideoPlayer_000003D8(...);
extern "C" int sub_DllBattleVideoPlayer_00000440(...);
extern "C" int sub_DllBattleVideoPlayer_00000450(...);
extern "C" int sub_DllBattleVideoPlayer_00000458(...);
extern "C" int sub_DllBattleVideoPlayer_00000460(...);
extern "C" int sub_DllBattleVideoPlayer_00000480(...);
extern "C" int sub_DllBattleVideoPlayer_00000530(...);
extern "C" int sub_DllBattleVideoPlayer_00000550(...);
extern "C" int sub_DllBattleVideoPlayer_00000558(...);
extern "C" int sub_DllBattleVideoPlayer_00000560(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_00000568(...);
extern "C" int sub_DllBattleVideoPlayer_00000570(...);
extern "C" int sub_DllBattleVideoPlayer_00000578(...);
extern "C" int sub_DllBattleVideoPlayer_00000580(...);
extern "C" int sub_DllBattleVideoPlayer_00001E68(...);
extern "C" int sub_DllBattleVideoPlayer_00004C4C(...);
extern "C" void sub_DllBattleVideoPlayer_00008230(...);
extern "C" void sub_DllBattleVideoPlayer_0000856C(...);
extern "C" int sub_DllBattleVideoPlayer_000085D0(...);
extern "C" int sub_DllBattleVideoPlayer_00008718(...);
extern "C" void sub_DllBattleVideoPlayer_00008768(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_0000468C(u8 *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 auStack_1b0 [58];
  undefined1 auStack_c8 [164];
  
  piVar6 = *(int **)(param_1 + 0x4f8);
  iVar1 = piVar6[9];
  if (iVar1 == 5) {
    sub_DllBattleVideoPlayer_000002B0();
    uVar4 = sub_DllBattleVideoPlayer_00000568();
    iVar1 = sub_DllBattleVideoPlayer_00000570(uVar4,piVar6 + 0x9e);
    if (iVar1 == 0) {
      sub_DllBattleVideoPlayer_00000578();
      sub_DllBattleVideoPlayer_00000580();
      return 0x11;
    }
    if (*(byte *)(piVar6 + 10) < 100) {
      iVar1 = *(int *)(param_1 + (uint)*(byte *)(piVar6 + 10) * 4 + 0x74);
    }
    else {
      sub_DllBattleVideoPlayer_00000218(0, 0, 0);
      iVar1 = *(int *)(param_1 + 0x74);
    }
    if ((*(char *)(iVar1 + 1) != '\0') ||
       (iVar1 = sub_DllBattleVideoPlayer_00004C4C(param_1,*(undefined1 *)(iVar1 + 2)), iVar1 == 0))
    goto LAB_00004b28;
    iVar1 = 6;
  }
  else if (iVar1 < 5) {
    switch(iVar1) {
    case 0:
      auStack_1b0[0] = 1;
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar6 + 8),0,3,1);
      auStack_1b0[0] = 1;
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar6 + 8),0,1,1);
      iVar1 = *piVar6;
      *(undefined1 *)(iVar1 + 0x14) = 0;
      sub_DllBattleVideoPlayer_00000480(*(undefined4 *)(iVar1 + 0x10));
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(*piVar6 + 8),0,0xb3,1);
      iVar1 = *piVar6;
      sub_DllBattleVideoPlayer_00000450(*(undefined4 *)(iVar1 + 8),2,0);
      uVar4 = sub_DllBattleVideoPlayer_000001E0(*(undefined4 *)(iVar1 + 8),1);
      sub_DllBattleVideoPlayer_000003A0(*(undefined4 *)(iVar1 + 8),uVar4,*((u32 *)""));
      sub_DllBattleVideoPlayer_00000458(*(undefined4 *)(iVar1 + 8),uVar4);
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(iVar1 + 8),0,0xae);
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(iVar1 + 8),0,0xcc,1);
      piVar6[9] = 1;
      return 0x11;
    case 1:
      iVar1 = sub_DllBattleVideoPlayer_00000460(*(undefined4 *)(*piVar6 + 8));
      if (iVar1 != 4) {
        return 0x11;
      }
      sub_DllBattleVideoPlayer_00008230(param_1);
      iVar1 = 2;
      break;
    case 2:
      iVar1 = sub_DllBattleVideoPlayer_00000530(piVar6[4]);
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return 0x11;
        }
        iVar1 = *(int *)(param_1 + 0x4f8);
        if (*(int *)(iVar1 + 0x10) != 0) {
          sub_DllBattleVideoPlayer_000003B0();
          _ZdlPv();
          *(undefined4 *)(iVar1 + 0x10) = 0;
        }
        if (*(char *)(param_1 + 0x30) != '\0') {
          auStack_1b0[0] = 1;
          sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar6 + 8),0,2,1);
        }
        if ((uint)*(byte *)(param_1 + 0x30) != *(byte *)(param_1 + 0x2f) - 1) {
          auStack_1b0[0] = 1;
          sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar6 + 8),0,4,1);
        }
        sub_DllBattleVideoPlayer_00008768(*piVar6,0xe);
        iVar1 = *piVar6;
        *(undefined1 *)(iVar1 + 0x14) = 1;
        sub_DllBattleVideoPlayer_00000480(*(undefined4 *)(iVar1 + 0x10));
        sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(*piVar6 + 8),0,0xb3);
        sub_DllBattleVideoPlayer_0000856C(*piVar6);
        piVar6[9] = 0;
        return 8;
      }
      iVar1 = *(int *)(param_1 + 0x4f8);
      if (*(int *)(iVar1 + 0x10) != 0) {
        sub_DllBattleVideoPlayer_000003B0();
        _ZdlPv();
        *(undefined4 *)(iVar1 + 0x10) = 0;
      }
      iVar1 = sub_DllBattleVideoPlayer_000085D0(param_1,(char)piVar6[10]);
      if (iVar1 == 0) goto LAB_00004b84;
      iVar1 = 3;
      sub_DllBattleVideoPlayer_00008768(*piVar6,0xf);
      break;
    case 3:
      if (piVar6[0x20] != 0) {
        piVar6[0x21] = 0;
      }
      uVar7 = 0;
      if (piVar6[0x20] != 0) {
        do {
          iVar1 = sub_DllBattleVideoPlayer_000003B8
                            (*(undefined4 *)(param_1 + 0x70),uVar7 & 0xff,
                             *(undefined4 *)(param_1 + 0x500));
          if (iVar1 != 0) {
            uVar5 = 0;
            iVar2 = sub_DllBattleVideoPlayer_000003C0();
            if (iVar2 != 0) {
              do {
                uVar4 = sub_DllBattleVideoPlayer_000003C8(iVar1,uVar5);
                sub_DllBattleVideoPlayer_00000550(uVar4,auStack_1b0);
                sub_DllBattleVideoPlayer_00000368(auStack_c8,0xa0);
                sub_DllBattleVideoPlayer_00000558
                          (*(undefined4 *)(*(int *)(param_1 + 0x4f8) + 0x80),
                           *(undefined4 *)(*(int *)(param_1 + 0x4f8) + 0x84),auStack_c8,auStack_1b0)
                ;
                uVar5 = uVar5 + 1;
                *(int *)(*(int *)(param_1 + 0x4f8) + 0x84) =
                     *(int *)(*(int *)(param_1 + 0x4f8) + 0x84) + 1;
                uVar3 = sub_DllBattleVideoPlayer_000003C0(iVar1);
              } while (uVar5 < uVar3);
              if (iVar1 == 0) goto code_r0x00004a28;
            }
            sub_DllBattleVideoPlayer_000003D8(iVar1);
            _ZdlPv();
          }
code_r0x00004a28:
          uVar7 = uVar7 + 1;
        } while (uVar7 < 4);
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x4f8) + 0x80);
      if ((iVar1 == 0) ||
         (iVar1 = sub_DllBattleVideoPlayer_00000560
                            (iVar1,*(undefined4 *)(param_1 + 0x500),
                             *(undefined4 *)(*(int *)(param_1 + 0x4f8) + 0x84)), iVar1 == 0)) {
LAB_00004b28:
        sub_DllBattleVideoPlayer_00008768(*piVar6,0x10);
        piVar6[9] = 10;
        return 0x11;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x4f8) + 0x88) = 1;
      iVar1 = 4;
      break;
    case 4:
      if ((char)piVar6[0x22] != '\x02') {
        if ((char)piVar6[0x22] != '\x03') {
          return 0x11;
        }
        goto LAB_00004b28;
      }
      iVar1 = 5;
      break;
    default:
      goto LAB_00004c3c;
    }
  }
  else {
    if (iVar1 == 10) {
      iVar1 = sub_DllBattleVideoPlayer_00008718(piVar6[1]);
      if (iVar1 == 0) {
        return 0x11;
      }
      sub_DllBattleVideoPlayer_0000856C(*piVar6);
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(*piVar6 + 8),0,0xb3);
      piVar6[9] = 0;
      return 9;
    }
    if (9 < iVar1) {
      if (iVar1 == 100) {
        sub_DllBattleVideoPlayer_00008768(*piVar6,0x15);
        piVar6[9] = 0x65;
        return 0x11;
      }
      if (iVar1 != 0x65) {
        return 0x11;
      }
      iVar1 = sub_DllBattleVideoPlayer_00008718(piVar6[1]);
      if (iVar1 == 0) {
        return 0x11;
      }
      sub_DllBattleVideoPlayer_0000856C(*piVar6);
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(*piVar6 + 8),0,0xb3);
      piVar6[9] = 0;
      *(undefined1 *)(param_1 + 0x2c) = 1;
      sub_DllBattleVideoPlayer_00000230(2,0,8);
      *(undefined4 *)(param_1 + 0x28) = 1;
      return 0x11;
    }
    if (iVar1 != 6) {
      if (iVar1 != 7) {
        return 0x11;
      }
      iVar1 = sub_DllBattleVideoPlayer_00001E68(param_1,(char)piVar6[10]);
      if (iVar1 != 0) {
        sub_DllBattleVideoPlayer_00008768(*piVar6,0x11);
        piVar6[9] = 10;
        return 0x11;
      }
LAB_00004b84:
      piVar6[9] = 100;
      return 0x11;
    }
    if (*(char *)((int)piVar6 + 0x29) != '\0') {
      return 0x11;
    }
    iVar1 = 7;
  }
  piVar6[9] = iVar1;
LAB_00004c3c:
  return 0x11;
}

