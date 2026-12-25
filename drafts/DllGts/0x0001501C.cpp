//! DllGts:0x0001501C sub_DllGts_0001501C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000002A4(u8 *, int);
extern "C" int sub_DllGts_000002D4(int, int, int, undefined4 *);
extern "C" int sub_DllGts_000003CC(u8 *, int);
extern "C" int sub_DllGts_0000070C(...);
extern "C" int sub_DllGts_00000734(int, int, int);
extern "C" int sub_DllGts_000007E4(u8 *);
extern "C" int sub_DllGts_000007EC(int);
extern "C" int sub_DllGts_000007F4(int, int, int, int);
extern "C" int sub_DllGts_000007FC(void);
extern "C" int sub_DllGts_00000804(int, int);
extern "C" int sub_DllGts_0000080C(int);
extern "C" int sub_DllGts_00000934(...);
extern "C" int sub_DllGts_00000954(int);
extern "C" int sub_DllGts_00000D8C(void);
extern "C" undefined4 sub_DllGts_00000D94(u8 *);
extern "C" int sub_DllGts_00000D9C(int);
extern "C" int sub_DllGts_00000DA4(int);
extern "C" int sub_DllGts_00000DAC(u8 *);
extern "C" void sub_DllGts_00003170(int, int);
extern "C" int sub_DllGts_0000CB94(...);
extern "C" void sub_DllGts_00014240(u8 *);
extern "C" void sub_DllGts_0001501C(s32 unused, u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int aiStack_28 [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  
  *(undefined1 *)(param_1 + 0x649) = 0;
  sub_DllGts_000007E4(param_1);
  if (*(int *)(param_1 + 0x188) != 0) {
    sub_DllGts_00000D8C();
  }
  if (*(int *)(param_1 + 0x18c) != 0) {
    uVar1 = sub_DllGts_00000D94(param_1);
    sub_DllGts_00003170(*(undefined4 *)(param_1 + 0x18c),uVar1);
  }
  sub_DllGts_00014240(param_1);
  sub_DllGts_00000934(param_1 + 0xec,*(undefined4 *)(*(int *)(param_1 + 0x90) + 8),0);
  sub_DllGts_00000D9C(*(undefined4 *)(param_1 + 0x94));
  sub_DllGts_000007EC(*(undefined4 *)(param_1 + 0x90));
  sub_DllGts_00000DA4(*(undefined4 *)(param_1 + 0x94));
  sub_DllGts_000007F4(*(undefined4 *)(param_1 + 0x90),0,0,1);
  sub_DllGts_00000954(*(undefined4 *)(param_1 + 0x184));
  (**(code **)(**(int **)(param_1 + 0x650) + 0x20))(*(int **)(param_1 + 0x650));
  iVar2 = (**(code **)(**(int **)(param_1 + 0x650) + 0x1c))(*(int **)(param_1 + 0x650));
  if (iVar2 == 0) {
    sub_DllGts_000003CC(param_1,(int)*(char *)(param_1 + 0x654));
  }
  else {
    sub_DllGts_000003CC(param_1,0);
  }
  if ((*(int *)(param_1 + 0x180) != 0) && (iVar2 = sub_DllGts_000007FC(), iVar2 == 0)) {
    sub_DllGts_00000804(*(undefined4 *)(param_1 + 0x180),1);
    sub_DllGts_0000080C(*(undefined4 *)(param_1 + 0x180));
  }
  if (*(int *)(param_1 + 0x18c) != 0) {
    sub_DllGts_0000CB94(*(int *)(param_1 + 0x18c),&uStack_30,auStack_18,auStack_14);
    iVar2 = *(int *)(*(int *)(param_1 + 0x84) + 0x444c);
    if (0 < iVar2) {
      iVar3 = *(int *)(param_1 + 0x18c);
      aiStack_28[0] = -0x3ee00000;
      aiStack_28[1] = 0;
      uStack_2c = (float)(int)(*(short *)(*(int *)(param_1 + 0x18c) + 0x6c) + -0x32 +
                                      (int)*(short *)(iVar3 + 0x6cc));
      sub_DllGts_000002D4(*(undefined4 *)(param_1 + 0x5c),1,0x184,&uStack_2c);
      uStack_2c = (float)(int)(*(short *)(*(int *)(param_1 + 0x18c) + 0x6c) + 0x32 +
                                      (int)*(short *)(iVar3 + (iVar2 + -1) * 0x20 + 0x6cc));
      sub_DllGts_000002D4(*(undefined4 *)(param_1 + 0x5c),1,0x186,&uStack_2c);
    }
    (**(code **)(**(int **)(param_1 + 0x88) + 0x18))(*(int **)(param_1 + 0x88),uStack_30);
  }
  iVar2 = sub_DllGts_00000D94(param_1);
  if (((iVar2 == 0) && (iVar2 = *(int *)(param_1 + 0x18c), iVar2 != 0)) &&
     (*(char *)(iVar2 + 0x75) != '\0')) {
    iVar2 = sub_DllGts_0000CB94(iVar2,aiStack_28,&uStack_2c,&uStack_30);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 400) != aiStack_28[0]) {
        (**(code **)(**(int **)(param_1 + 0x88) + 0x14))
                  (*(int **)(param_1 + 0x88),aiStack_28[0],uStack_30);
        uVar1 = sub_DllGts_000002A4(param_1,1);
        sub_DllGts_00000734(*(undefined4 *)(param_1 + 0x184),uVar1,uStack_2c);
        *(int *)(param_1 + 400) = aiStack_28[0];
      }
      iVar2 = sub_DllGts_00000DAC(param_1);
      if (iVar2 != 0) {
        sub_DllGts_0000070C(*(undefined4 *)(param_1 + 0x184),1);
      }
    }
    return;
  }
  sub_DllGts_0000070C(*(undefined4 *)(param_1 + 0x184));
  return;
}

