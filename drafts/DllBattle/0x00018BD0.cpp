//@flags: fpregO2
//! DllBattle:0x00018BD0 sub_DllBattle_00018BD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattle_000006D0(void);
extern "C" int sub_DllBattle_000006D8(void);
extern "C" int sub_DllBattle_000006E0(void);
extern "C" undefined4 sub_DllBattle_00000760(void);
extern "C" int sub_DllBattle_00000768(...);
extern "C" int sub_DllBattle_00000770(...);
extern "C" int sub_DllBattle_00000780(int, int);
extern "C" int sub_DllBattle_00000798(...);
extern "C" uint sub_DllBattle_000007A8(void);
extern "C" int sub_DllBattle_000007B0(int, int *);
extern "C" int sub_DllBattle_000007B8(int, int);
extern "C" int sub_DllBattle_000007C0(int);
extern "C" int sub_DllBattle_000007C8(int, int, int);
extern "C" int sub_DllBattle_000007D0(int, int);
extern "C" int sub_DllBattle_000007D8(int, int *);
extern "C" int sub_DllBattle_000007E0(int);
extern "C" int sub_DllBattle_00072B00(...);
extern "C" int sub_DllBattle_00072C28(int);
extern "C" void sub_DllBattle_00072DC0(...);
extern "C" void sub_DllBattle_00072F84(...);
extern "C" void sub_DllBattle_000753CC(void);
extern "C" int sub_DllBattle_000A56D8(...);
extern int data_00019218[];
extern u8 data_00019224[];
extern "C" undefined4 sub_DllBattle_00018BD0(undefined4 *param_1,int *param_2)
{
  undefined4 *param_1_c = param_1;
  char cVar1;
  byte bVar2;
  int iVar3;
  void *uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  
  iVar7 = param_1_c[4];
  sub_DllBattle_000006D0();
  iVar3 = sub_DllBattle_000006D8();
  if (iVar3 != 0) {
LAB_00018994:
    *(byte *)(param_1_c + 0x207) = *(byte *)(param_1_c + 0x207) | 1;
    return 1;
  }
  sub_DllBattle_000006D0();
  iVar3 = sub_DllBattle_000006E0();
  piVar6 = data_00019218;
  if (iVar3 != 0) goto LAB_00018994;
  switch(*param_2) {
  case 0:
    uVar5 = 4;
    iVar3 = *data_00019218;
    if (iVar3 == 0) break;
    data_00019218[7] = 4;
    *(undefined1 *)((int)piVar6 + 0x13) = 1;
    goto code_r0x00018d20;
  case 1:
    iVar3 = sub_DllBattle_00072C28(4);
    if (iVar3 == 0) {
      return 0;
    }
    break;
  case 2:
    uVar8 = param_1_c[0x1f];
    if (*(char *)((int)data_00019218 + 0x17) != '\0' &&
        *(char *)((int)data_00019218 + 0x17) != '\x02') {
      sub_DllBattle_000003A8(0, 0, 0);
    }
    if ((*piVar6 != 0) && (uVar5 = sub_DllBattle_000007A8(), uVar5 <= 0x1770U)) {
      if (*(char *)((int)piVar6 + 0x16) == '\0') {
        sub_DllBattle_000007B0(uVar8,piVar6 + 0xcf);
        *(undefined1 *)((int)piVar6 + 0x16) = 1;
      }
      iVar3 = sub_DllBattle_00000770(*piVar6,piVar6 + 0xcf,uVar5,5);
      if (iVar3 == 0) {
        return 0;
      }
      *(undefined1 *)((int)piVar6 + 0x17) = 2;
    }
    break;
  case 3:
    if (*(char *)((int)data_00019218 + 0x17) != '\x02') {
      sub_DllBattle_000003A8(0, 0, 0);
      return 0;
    }
    if (*data_00019218 != 0) {
      bVar9 = true;
      uVar5 = 0;
      do {
        if ((uVar5 < 4) && (*(char *)((int)piVar6 + uVar5 * 3 + 0x78fa) != '\0')) {
          if ((short)piVar6[uVar5 * 0x5e0 + 0xc8c] == 0) {
            iVar3 = sub_DllBattle_00000798
                              (*piVar6,piVar6 + uVar5 * 0x5e0 + 0xc8d,piVar6 + uVar5 * 0x5e0 + 0x6af
                               ,0x1770U,5,piVar6 + uVar5 * 0x5e0 + 0xc8b);
            if (iVar3 == 0) {
              if ((short)piVar6[uVar5 * 0x5e0 + 0xc8c] == 0) {
                bVar9 = false;
              }
            }
            else {
              *(undefined2 *)((int)piVar6 + uVar5 * 0x1780 + 0x322e) = 5;
              *(undefined2 *)(piVar6 + uVar5 * 0x5e0 + 0xc8c) = 1;
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      if (!bVar9) {
        return 0;
      }
    }
    uVar5 = 0;
    if (*(char *)(param_1_c + 0x205) != '\0') {
      do {
        if (*(char *)((int)param_1_c + uVar5 + 0x7f6) == '\0') {
          if (*(char *)((int)piVar6 + 0x17) == '\x02') {
            iVar3 = sub_DllBattle_00072B00(uVar5 & 0xff);
            if (*(short *)(0x1774U + iVar3) != 0) {
              uVar4 = *(void * *)param_1_c;
              iVar7 = sub_DllBattle_000001E8(0x180,uVar4);
              if (iVar7 != 0) {
                uVar8 = sub_DllBattle_00000760();
              } else {
                uVar8 = 0;
              }
              param_1_c[uVar5 * 0xe + 0x20e] = uVar8;
              sub_DllBattle_000007B8(uVar8,iVar3);
              sub_DllBattle_00072F84(param_1_c,param_1_c + uVar5 * 0xe + 0x20e,uVar4);
              if ((uint)*(byte *)((int)param_1_c + 0x815) == (uVar5 & 0xff)) {
                iVar3 = 0;
              }
              else {
                iVar3 = 2;
                if ((uint)*(byte *)((int)param_1_c + 0x815) * -0x80000000 != uVar5 * -0x80000000) {
                  if ((uVar5 & 0xff) < 2) {
                    iVar3 = 1;
                  }
                  else {
                    iVar3 = 3;
                  }
                }
              }
              iVar3 = *(int *)(param_1_c[4] + iVar3 * 4 + 0x5c);
              if (iVar3 != 0) {
                sub_DllBattle_00000768(iVar3,param_1_c[uVar5 * 0xe + 0x20e]);
              }
            }
          }
          else {
            sub_DllBattle_000003A8(0, 0, 0);
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(byte *)(param_1_c + 0x205));
    }
    break;
  case 4:
    if (*(char *)((int)param_1_c + 0x81a) != '\0') {
      *(undefined1 *)((int)param_1_c + 0x819) = 0;
      break;
    }
    goto code_r0x00018f70;
  case 5:
    uVar5 = *(byte *)((int)param_1_c + 0x819) + 9 & 0xff;
    if (10 < uVar5) {
      sub_DllBattle_000003A8(0, 0, 0);
    }
    piVar6 = data_00019218;
    iVar3 = *data_00019218;
    if (iVar3 == 0) break;
    data_00019218[7] = uVar5;
    *(undefined1 *)((int)piVar6 + 0x13) = 1;
code_r0x00018d20:
    sub_DllBattle_00000780(iVar3,uVar5);
    break;
  case 6:
    bVar2 = *(char *)((int)param_1_c + 0x819) + 9;
    if (10 < bVar2) {
      sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar3 = sub_DllBattle_00072C28(bVar2);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = *param_2 + 1;
    goto code_r0x00018d64;
  case 7:
    if (*(char *)((int)param_1_c + 0x819) == '\0') {
      iVar3 = 1;
    }
    else {
      iVar3 = 3;
    }
    *(char *)((int)param_1_c + 0x81b) = (char)iVar3;
    piVar6 = data_00019218;
    if (*(char *)((int)param_1_c + 0x817) != '\0') {
      uVar8 = *(undefined4 *)(iVar7 + iVar3 * 4 + 0x6c);
      cVar1 = *(char *)((int)data_00019218 + 0x17);
      if ((cVar1 != '\0' && cVar1 != '\x02') && cVar1 != '\x03') {
        sub_DllBattle_000003A8(0, 0, 0);
      }
      if (*piVar6 != 0) {
        if (*(char *)((int)piVar6 + iVar3 + 800) == '\0') {
          *(char *)((int)piVar6 + iVar3 * 0xc0 + 0xda) = (char)iVar3;
          sub_DllBattle_000007C0(uVar8);
          *(undefined1 *)((int)piVar6 + iVar3 + 800) = 1;
        }
        iVar3 = sub_DllBattle_00000770(*piVar6,piVar6 + iVar3 * 0x30 + 8,0xc0,6);
        if (iVar3 == 0) {
          return 0;
        }
        *(undefined1 *)((int)piVar6 + 0x17) = 3;
      }
    }
    *param_2 = *param_2 + 1;
  case 8:
    iVar3 = sub_DllBattle_000A56D8(*(undefined1 *)((int)param_1_c + 0x81b));
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = 0;
    do {
      piVar6 = data_00019218 + iVar3 * 0x5e0 + 0x6af;
      if ((char)data_00019218[iVar3 * 0x5e0 + 0xc8e] == *(char *)((int)param_1_c + 0x81b)) {
        if (piVar6 != (int *)0x0) {
          if (*(short *)(0x1774U + (int)piVar6) == 0) {
            piVar6 = (int *)0x0;
          }
          goto code_r0x00018eb8;
        }
        break;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
    sub_DllBattle_000003A8(0, 0, 0);
    piVar6 = (int *)0x0;
code_r0x00018eb8:
    bVar2 = *(byte *)((int)param_1_c + 0x81b);
    param_1_c[(uint)bVar2 * 0xe + 0x20e] = 0;
    if (piVar6 == (int *)0x0) {
      sub_DllBattle_000003A8(0, 0, 0);
    }
    else {
      iVar3 = sub_DllBattle_000007C8(0x38,*param_1_c,1);
      if ((iVar3 != 0) && (iVar3 = sub_DllBattle_000007D0(iVar3,*param_1_c), iVar3 != 0)) {
        sub_DllBattle_000007D8(iVar3,piVar6);
        sub_DllBattle_00072DC0(param_1_c,param_1_c + (uint)bVar2 * 0xe + 0x20e,iVar3);
        sub_DllBattle_000007E0(iVar3);
        _ZdlPv();
      }
    }
    bVar2 = *(char *)((int)param_1_c + 0x819) + 1;
    *(byte *)((int)param_1_c + 0x819) = bVar2;
    if (bVar2 < *(byte *)((int)param_1_c + 0x81a)) {
      iVar3 = 5;
    }
    else {
code_r0x00018f70:
      iVar3 = 10;
    }
code_r0x00018d64:
    *param_2 = iVar3;
    return 0;
  default:
    return 1;
  case 10:
    sub_DllBattle_000753CC();
    *(undefined4 *)(data_00019224 + 0x2b8) = 0;
  }
  *param_2 = *param_2 + 1;
  return 0;
}

