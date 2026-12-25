//! DllBattleMatch:0x000132F0 sub_DllBattleMatch_000132F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000006C4(void);
extern "C" int sub_DllBattleMatch_000008FC(void);
extern "C" undefined4 sub_DllBattleMatch_000009D4(void);
extern "C" int sub_DllBattleMatch_000009DC(int, int);
extern "C" int sub_DllBattleMatch_000009E4(int, int);
extern "C" int sub_DllBattleMatch_00000B74(void);
extern "C" int sub_DllBattleMatch_00000BB4(int);
extern "C" int sub_DllBattleMatch_00000BBC(int);
extern "C" int sub_DllBattleMatch_00000BC4(int);
extern "C" bool sub_DllBattleMatch_000132F0(u8 *param_1)
{
  byte bVar1;
  byte bVar1_c;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_1 + 0x18);
    if ((((iVar4 != 0) && (*(char *)(iVar4 + 0x3c) != '\0')) && (*(char *)(iVar4 + 0xc) == '\0')) &&
       (bVar1 = *(byte *)(param_1 + 0x49), bVar1 != 0x1c)) {
      if (bVar1 < 0x1d) {
        if (bVar1 != 0x18 && bVar1 != 0x19) {
code_r0x00013358:
          uVar5 = sub_DllBattleMatch_000009D4();
bVar1_c = bVar1;
          sub_DllBattleMatch_000009DC(uVar5,0x17);
          *(undefined4 *)(param_1 + 0x38) = 1;
          goto LAB_00013510;
        }
      }
      else if (bVar1_c != 0x27 && bVar1_c != 0x28) goto code_r0x00013358;
    }
  }
  else {
    if (iVar4 != 1) {
      if (iVar4 == 2) {
        if (*(int *)(param_1 + 0x18) != 0) {
          sub_DllBattleMatch_000008FC();
        }
        *(undefined4 *)(param_1 + 0x38) = 3;
        goto LAB_00013510;
      }
      if (iVar4 != 3) goto LAB_00013510;
      iVar4 = *(int *)(param_1 + 0x18);
      if (iVar4 == 0) {
        cVar2 = *(char *)(param_1 + 0x48);
joined_r0x00013434:
        uVar3 = 8;
      }
      else {
        if (*(char *)(iVar4 + 0x3d) == '\0') goto LAB_00013510;
        cVar2 = *(char *)(param_1 + 0x49);
        if (cVar2 == '\x18') {
          cVar2 = *(char *)(param_1 + 0x48);
          goto joined_r0x00013434;
        }
        if ((cVar2 == '\x19' || cVar2 == '\'') || (cVar2 == '(' || cVar2 == '\x1c')) {
          sub_DllBattleMatch_00000BB4(iVar4);
          iVar4 = sub_DllBattleMatch_00000BBC(*(undefined4 *)(param_1 + 0x18));
          if (iVar4 == 0) {
            cVar2 = *(char *)(param_1 + 0x48);
            uVar3 = 0x18;
          }
          else {
            sub_DllBattleMatch_00000BC4(*(undefined4 *)(param_1 + 0x18));
            cVar2 = *(char *)(param_1 + 0x48);
            uVar3 = 8;
          }
        }
        else if (cVar2 == '\x1d' || cVar2 == '\x1e') {
          cVar2 = *(char *)(param_1 + 0x48);
          if (*(int *)(param_1 + 0x2c) == 0) {
            uVar3 = 10;
          }
          else {
            uVar3 = 0x17;
          }
        }
        else {
          if (cVar2 != '\x0f' && cVar2 != '\x15') goto LAB_00013510;
          sub_DllBattleMatch_000006C4();
          iVar4 = sub_DllBattleMatch_00000B74();
          cVar2 = *(char *)(param_1 + 0x48);
          if (iVar4 != 0) {
            if (cVar2 == '\0') {
              *(undefined1 *)(param_1 + 0x48) = 1;
            }
            *(undefined1 *)(param_1 + 0x3c) = 1;
            *(undefined1 *)(param_1 + 0x4a) = 7;
            goto LAB_00013510;
          }
          uVar3 = 0x2f;
        }
      }
      if (cVar2 == '\0') {
        *(undefined1 *)(param_1 + 0x48) = uVar3;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
      goto LAB_00013510;
    }
    if (*(char *)(*(int *)(param_1 + 0x18) + 0xc) == '\x01') {
      *(undefined4 *)(param_1 + 0x38) = 2;
    }
    uVar5 = sub_DllBattleMatch_000009D4();
    iVar4 = sub_DllBattleMatch_000009E4(uVar5,0x17);
    if (iVar4 == 0) goto LAB_00013510;
  }
  *(undefined4 *)(param_1 + 0x38) = 2;
LAB_00013510:
  return *(char *)(param_1 + 0x3c) == '\x01';
}

