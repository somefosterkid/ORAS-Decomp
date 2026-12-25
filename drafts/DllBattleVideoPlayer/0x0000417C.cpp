//@flags: fpregO2
//! DllBattleVideoPlayer:0x0000417C sub_DllBattleVideoPlayer_0000417C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllBattleVideoPlayer_00000208(...);
extern "C" int sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleVideoPlayer_00000230(...);
extern "C" int sub_DllBattleVideoPlayer_00000250(...);
extern "C" int sub_DllBattleVideoPlayer_00000350(...);
extern "C" int sub_DllBattleVideoPlayer_000003B0(...);
extern "C" int sub_DllBattleVideoPlayer_00000440(...);
extern "C" int sub_DllBattleVideoPlayer_00000480(...);
extern "C" int sub_DllBattleVideoPlayer_00000530(...);
extern "C" int sub_DllBattleVideoPlayer_00000538(...);
extern "C" int sub_DllBattleVideoPlayer_00000540(...);
extern "C" int sub_DllBattleVideoPlayer_00000548(...);
extern "C" int sub_DllBattleVideoPlayer_00005600(...);
extern "C" void sub_DllBattleVideoPlayer_00008230(...);
extern "C" void sub_DllBattleVideoPlayer_0000856C(...);
extern "C" void sub_DllBattleVideoPlayer_0000864C(...);
extern "C" int sub_DllBattleVideoPlayer_00008718(...);
extern "C" void sub_DllBattleVideoPlayer_00008768(...);
extern "C" void sub_DllBattleVideoPlayer_00008A20(...);
extern ulonglong data_00004688;
extern "C" undefined4 sub_DllBattleVideoPlayer_0000417C(int param_1)
{
  uint uVar1;
  byte bVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  bool bVar11;
  undefined1 auStack_30 [12];
  
  piVar10 = *(int **)(param_1 + 0x4f8);
  uVar4 = piVar10[9];
  if (uVar4 == 5) {
    uVar4 = *(int *)(param_1 + 0x4e8) + 1;
    *(uint *)(param_1 + 0x4e8) = uVar4;
    if (uVar4 < 10) {
      return 0x10;
    }
    sub_DllBattleVideoPlayer_00000250(auStack_30);
    sub_DllBattleVideoPlayer_00000540(auStack_30);
    iVar5 = sub_DllBattleVideoPlayer_00000548(auStack_30);
    iVar8 = sub_DllBattleVideoPlayer_00000548(param_1 + 0x4f0);
    *(undefined4 *)(param_1 + 0x4e8) = 0;
    if ((uint)(iVar5 - iVar8) < 1000) {
      sub_DllBattleVideoPlayer_00000350(auStack_30);
      return 0x10;
    }
    sub_DllBattleVideoPlayer_00000350(auStack_30);
    uVar4 = (uint)*(byte *)(param_1 + 0x32);
    if (uVar4 < 100) {
      puVar6 = *(undefined1 **)(param_1 + 0x10 + uVar4 * 4 + 100);
    }
    else {
      sub_DllBattleVideoPlayer_00000218(0, 0, 0);
      puVar6 = *(undefined1 **)(param_1 + 0x64);
    }
    for (; uVar4 < 99; uVar4 = uVar4 + 1) {
      iVar5 = param_1 + 0x10 + uVar4 * 4;
      *(undefined4 *)(iVar5 + 100) = *(undefined4 *)(iVar5 + 0x68);
    }
    puVar9 = (undefined4 *)(puVar6 + 0x20);
    *(undefined1 **)(param_1 + 0x200) = puVar6;
    iVar5 = 0;
    *puVar6 = 0;
    *puVar9 = 0;
    *(undefined4 *)(puVar6 + 0x24) = 0;
    *(char *)(param_1 + 0x204) = *(char *)(param_1 + 0x204) + -1;
    if (puVar6[1] != '\0') {
      *(char *)(param_1 + 0x205) = *(char *)(param_1 + 0x205) + -1;
    }
    *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_1 + 0x205);
    bVar2 = *(byte *)(param_1 + 0x204);
    uVar4 = (uint)bVar2;
    *(byte *)(param_1 + 0x2e) = bVar2;
    if (uVar4 == 0) {
      *(undefined1 *)(param_1 + 0x2f) = 1;
    }
    else {
      uVar3 = (ulonglong)data_00004688;
      puVar9 = (undefined4 *)(uVar4 * uVar3);
      *(byte *)(param_1 + 0x2f) = bVar2 / 10;
      uVar1 = (uint)(uVar4 * uVar3 >> 0x23);
      iVar5 = uVar1 * -5;
      if (uVar4 + uVar1 * -10 != 0) {
        *(byte *)(param_1 + 0x2f) = bVar2 / 10 + 1;
      }
    }
    *(char *)(param_1 + 0x2f) = *(char *)(param_1 + 0x2f) + '\x01';
    sub_DllBattleVideoPlayer_00008768(*piVar10,2,iVar5,puVar9);
    iVar5 = 6;
  }
  else {
    if ((int)uVar4 < 6) {
      if (uVar4 == 0) {
        iVar5 = *piVar10;
        *(undefined1 *)(iVar5 + 0x14) = 0;
        sub_DllBattleVideoPlayer_00000480(*(undefined4 *)(iVar5 + 0x10));
        sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(*piVar10 + 8),0,0xb3,1);
        sub_DllBattleVideoPlayer_00008768(*piVar10,0);
        sub_DllBattleVideoPlayer_00008230(param_1);
        piVar10[9] = 1;
        return 0x10;
      }
      if (!(uVar4 == 1)) {
        if (uVar4 == 3) {
          iVar5 = sub_DllBattleVideoPlayer_00005600(param_1,*(undefined1 *)(param_1 + 0x32));
          if (iVar5 == 0) { piVar10[9] = 100; return 0x10; }
          iVar5 = 4;
          { piVar10[9] = iVar5; return 0x10; }
        }
        bVar11 = uVar4 != 4;
        if (!bVar11) {
          uVar4 = (uint)*(byte *)((int)piVar10 + 0x29);
        }
        if (bVar11 || uVar4 != 0) {
          return 0x10;
        }
      }
      else {
        iVar5 = sub_DllBattleVideoPlayer_00000530(piVar10[4]);
        if (iVar5 != 0) {
          if (iVar5 != 1) {
            return 0x10;
          }
          iVar5 = *(int *)(param_1 + 0x4f8);
          if (*(int *)(iVar5 + 0x10) != 0) {
            sub_DllBattleVideoPlayer_000003B0();
            _ZdlPv();
            *(undefined4 *)(iVar5 + 0x10) = 0;
          }
          iVar5 = *piVar10;
          *(undefined1 *)(iVar5 + 0x14) = 1;
          sub_DllBattleVideoPlayer_00000480(*(undefined4 *)(iVar5 + 0x10));
          sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(*piVar10 + 8),0,0xb3);
          sub_DllBattleVideoPlayer_0000856C(*piVar10);
          piVar10[9] = 0;
          return 0xd;
        }
        iVar5 = *(int *)(param_1 + 0x4f8);
        if (*(int *)(iVar5 + 0x10) != 0) {
          sub_DllBattleVideoPlayer_000003B0();
          _ZdlPv();
          *(undefined4 *)(iVar5 + 0x10) = 0;
        }
        sub_DllBattleVideoPlayer_00008768(*piVar10,1);
        if (*(byte *)(param_1 + 0x32) < 100) {
          iVar5 = *(int *)(param_1 + (uint)*(byte *)(param_1 + 0x32) * 4 + 0x64);
        }
        else {
          sub_DllBattleVideoPlayer_00000218(0, 0, 0);
          iVar5 = *(int *)(param_1 + 0x64);
        }
        uVar4 = sub_DllBattleVideoPlayer_00000538
                          (*(undefined4 *)(param_1 + 0x70),*(undefined1 *)(iVar5 + 2));
        if (1 < uVar4) {
          if (uVar4 == 7) {
            sub_DllBattleVideoPlayer_00008A20(param_1);
          }
          else {
            sub_DllBattleVideoPlayer_00000218(0, 0, 0);
          }
          piVar10[9] = 100;
          return 0x10;
        }
        sub_DllBattleVideoPlayer_00000540(param_1 + 0x4f0);
        iVar5 = sub_DllBattleVideoPlayer_00000208(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x24));
        if (iVar5 != 0) {
          if (*(byte *)(param_1 + 0x32) < 100) {
            iVar5 = *(int *)(param_1 + (uint)*(byte *)(param_1 + 0x32) * 4 + 0x64);
          }
          else {
            sub_DllBattleVideoPlayer_00000218(0, 0, 0);
            iVar5 = *(int *)(param_1 + 0x64);
          }
          if (*(char *)(iVar5 + 1) == '\x01') {
            iVar8 = 0;
            do {
              iVar7 = param_1 + iVar8 * 0x10;
              if ((*(int *)(iVar7 + 0x214) == *(int *)(iVar5 + 0x24) &&
                   *(int *)(iVar7 + 0x210) == *(int *)(iVar5 + 0x20)) ||
                 (*(int *)(iVar7 + 0x220) == *(int *)(iVar5 + 0x20) &&
                  *(int *)(iVar7 + 0x224) == *(int *)(iVar5 + 0x24))) {
                iVar5 = 3;
                { piVar10[9] = iVar5; return 0x10; }
              }
              iVar8 = iVar8 + 2;
            } while (iVar8 < 10);
          }
        }
      }
      piVar10[9] = 5;
      return 0x10;
    }
    if (uVar4 == 6) {
      iVar5 = sub_DllBattleVideoPlayer_00008718(piVar10[1]);
      if (iVar5 == 0) {
        return 0x10;
      }
      sub_DllBattleVideoPlayer_0000856C(*piVar10);
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(*piVar10 + 8),0,0xb3);
      piVar10[9] = 0;
      sub_DllBattleVideoPlayer_0000864C(*piVar10,*(undefined1 *)(param_1 + 0x2e));
      return 0xe;
    }
    if (uVar4 != 100) {
      if (uVar4 != 0x65) {
        return 0x10;
      }
      iVar5 = sub_DllBattleVideoPlayer_00008718(piVar10[1]);
      if (iVar5 == 0) {
        return 0x10;
      }
      sub_DllBattleVideoPlayer_0000856C(*piVar10);
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(*piVar10 + 8),0,0xb3);
      piVar10[9] = 0;
      *(undefined1 *)(param_1 + 0x2c) = 1;
      sub_DllBattleVideoPlayer_00000230(2,0,8);
      *(undefined4 *)(param_1 + 0x28) = 1;
      return 0x10;
    }
    sub_DllBattleVideoPlayer_00008768(*piVar10,0x15);
    iVar5 = 0x65;
  }
  piVar10[9] = iVar5;
  return 0x10;
}

