//! DllTrialDownload:0x000049E4 sub_DllTrialDownload_000049E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_000001C8(void);
extern "C" int sub_DllTrialDownload_000001E0(u8 *, int);
extern "C" int sub_DllTrialDownload_00000428(void* a, u32 b, u32 c, u32 d);
extern "C" int sub_DllTrialDownload_00000438(...);
extern "C" int sub_DllTrialDownload_00000480(int *, int, int, int);
extern "C" int sub_DllTrialDownload_00000488(int, int, int, int *);
extern "C" int sub_DllTrialDownload_000004F0(int, int, int);
extern "C" int sub_DllTrialDownload_000004F8(int, int, int);
extern "C" int sub_DllTrialDownload_00000500(...);
extern "C" int sub_DllTrialDownload_00000600(int, int, int, int);
extern "C" int sub_DllTrialDownload_00000608(int, int, int);
extern "C" int sub_DllTrialDownload_00000610(int, int, int);
extern undefined4 * data_DllTrialDownload_00005E24;
extern int data_DllTrialDownload_0000608C;
extern int data_DllTrialDownload_00006090;
extern "C" void sub_DllTrialDownload_000049E4(u8 *param_1)
{
  int sk_ffffffe0;
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  *(undefined4 *)(param_1 + 0x8f4) = 0;
  sub_DllTrialDownload_000001E0(param_1 + 0xf0,0x800);
  sub_DllTrialDownload_00000438(param_1,1,0xc,0x34);
  sub_DllTrialDownload_000004F0(*(undefined4 *)(param_1 + 0x9c),0x12,1);
  sub_DllTrialDownload_000004F0(*(undefined4 *)(param_1 + 0x9c),0x13,0);
  sub_DllTrialDownload_000004F0(*(undefined4 *)(param_1 + 0x9c),0x14,0);
  sub_DllTrialDownload_000004F8(*(undefined4 *)(param_1 + 0x9c),0x12,0);
  sub_DllTrialDownload_000004F8(*(undefined4 *)(param_1 + 0x9c),0x13,1);
  sub_DllTrialDownload_000004F8(*(undefined4 *)(param_1 + 0x9c),0x14,1);
  *(undefined2 *)(param_1 + 0xf0) = 0;
  uVar6 = 0;
  *(undefined4 *)(param_1 + 0xec) = 1;
  do {
    uVar5 = 0;
    do {
      if (((uint)*(byte *)(*(int *)(param_1 + 0xa74) + *(int *)(param_1 + 0xa40) * 0x25c +
                          uVar6 + 10) & 1 << (uVar5 & 0xff)) != 0) {
        iVar3 = sub_DllTrialDownload_000001C8();
        uVar7 = uVar5 + uVar6 * 8;
        iVar3 = sub_DllTrialDownload_00000500(**(int **)(iVar3 + 0x1c) + 0x13648,uVar7 & 0xffff);
        if (iVar3 != 0) {
          *(short *)(param_1 + *(int *)(param_1 + 0xec) * 2 + 0xf0) = (short)uVar7;
          *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 8);
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x80);
  *(undefined1 *)(param_1 + 0x8f0) = 1;
  iVar3 = data_DllTrialDownload_0000608C;
  uVar6 = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  do {
    sub_DllTrialDownload_00000480
              (&sk_ffffffe0,*(undefined4 *)(param_1 + 0x5c),1,*(undefined4 *)(iVar3 + uVar6 * 4)
              );
    (float)(int)(*(undefined4 *)(param_1 + uVar6 * 4 + 200));
    sub_DllTrialDownload_00000488
              (*(undefined4 *)(param_1 + 0x5c),1,*(undefined4 *)(iVar3 + uVar6 * 4),&sk_ffffffe0
              );
    uVar6 = uVar6 + 1;
  } while (uVar6 < 9);
  sub_DllTrialDownload_00000428(*(void **)(param_1 + 0x5c),1,0x15, 0);
  sub_DllTrialDownload_00000428(*(void **)(param_1 + 0x5c),1,0x17, 0);
  iVar3 = data_DllTrialDownload_00006090;
  uVar5 = 0;
  uVar6 = *(int *)(param_1 + 0xec) + 1U >> 1;
  *(uint *)(param_1 + 0xb0) = uVar6;
  if (uVar6 == 0) {
    uVar6 = 1;
    *(undefined4 *)(param_1 + 0xb0) = 1;
  }
  *(uint *)(param_1 + 0xc0) = uVar6 - 7;
  do {
    uVar4 = *(undefined4 *)(iVar3 + uVar5 * 4);
    if (uVar5 < *(uint *)(param_1 + 0xb0)) {
      sub_DllTrialDownload_00000428(*(void **)(param_1 + 0x5c),1,uVar4, 0);
    }
    else {
      sub_DllTrialDownload_00000428(*(void **)(param_1 + 0x5c),1,uVar4,0);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 7);
  uVar6 = *(int *)(param_1 + 0xb0) - 1;
  if (6 < uVar6) {
    uVar6 = 6;
  }
  sub_DllTrialDownload_00000480(&sk_ffffffe0,*(undefined4 *)(param_1 + 0x5c),1,0x17);
  (float)(u32)(uVar6 * 0x1e);
  sub_DllTrialDownload_00000488(*(undefined4 *)(param_1 + 0x5c),1,0x17,&sk_ffffffe0);
  puVar2 = data_DllTrialDownload_00005E24;
  uVar6 = 0;
LAB_00005cdc:
  do {
    uVar5 = uVar6 + *(int *)(param_1 + 0xc4) * 2;
    if (uVar5 < *(uint *)(param_1 + 0xec)) {
      sub_DllTrialDownload_00000428(*(void **)(param_1 + 0x5c),1,puVar2[uVar6], 0);
      cVar1 = *(char *)(param_1 + 0x8f0);
      if (cVar1 == '\0') {
        sub_DllTrialDownload_00000600
                  (*(undefined4 *)(param_1 + 0x5c),0,*(undefined2 *)(param_1 + uVar5 * 2 + 0xf0),1);
        sub_DllTrialDownload_00000438(param_1,1,puVar2[uVar6],0x32);
      }
      else if (cVar1 == '\x01') {
        sub_DllTrialDownload_00000608
                  (*(undefined4 *)(param_1 + 0x5c),0,*(undefined2 *)(param_1 + uVar5 * 2 + 0xf0));
        sub_DllTrialDownload_00000438(param_1,1,puVar2[uVar6],0x31);
      }
      else if (cVar1 == '\x02') {
        sub_DllTrialDownload_00000610
                  (*(undefined4 *)(param_1 + 0x5c),0,*(undefined2 *)(param_1 + uVar5 * 2 + 0xf0));
        sub_DllTrialDownload_00000438(param_1,1,puVar2[uVar6],0x33);
      }
    }
    else {
      if (uVar6 == 0) {
        sub_DllTrialDownload_00000428(*(void **)(param_1 + 0x5c),1,*puVar2, 0);
        sub_DllTrialDownload_00000438(param_1,1,*puVar2,0x37);
        uVar6 = 1;
        goto LAB_00005cdc;
      }
      sub_DllTrialDownload_00000428(*(void **)(param_1 + 0x5c),1,puVar2[uVar6],0);
    }
    uVar6 = uVar6 + 1;
    if (0xd < uVar6) {
      return;
    }
  } while( true );
}

