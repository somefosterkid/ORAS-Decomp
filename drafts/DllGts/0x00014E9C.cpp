//! DllGts:0x00014E9C sub_DllGts_00014E9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000007C4(int, int, int);
extern "C" undefined4 sub_DllGts_000007CC(u8 *);
extern "C" int sub_DllGts_000007D4(int, int);
extern "C" int sub_DllGts_000007DC(int, int);
extern "C" int sub_DllGts_0000091C(int, int, int);
extern "C" int sub_DllGts_00000D54(int);
extern "C" int sub_DllGts_00000D5C(...);
extern "C" int sub_DllGts_00000D64(...);
extern "C" int sub_DllGts_00000D6C(...);
extern "C" int sub_DllGts_00000D74(int);
extern "C" int sub_DllGts_00000D7C(int, int);
extern code * data_00000D88;
//! DllGts:0x00014E9C sub_DllGts_00014E9C
extern "C" void sub_DllGts_00014E9C(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  
  sub_DllGts_000007C4(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),2);
  sub_DllGts_000007C4(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),0);
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x38);
  sub_DllGts_00000D54(*(undefined4 *)(param_1 + 0x94));
  uVar1 = sub_DllGts_000007CC(param_1);
  undefined4 uVar4_t88 = uVar4;
  sub_DllGts_00000D5C(uVar4_t88,uVar1,*(undefined4 *)(*(int *)(param_1 + 0x90) + 8),0xffffffff,1,0);
  uVar1 = sub_DllGts_000007CC(param_1);
  sub_DllGts_00000D64(uVar4,uVar1,*(undefined4 *)(*(int *)(param_1 + 0x90) + 8),0);
  uVar1 = sub_DllGts_000007CC(param_1);
  sub_DllGts_00000D6C(uVar4,uVar1,*(undefined4 *)(*(int *)(param_1 + 0x90) + 8),0);
  sub_DllGts_00000D74(*(undefined4 *)(param_1 + 0x94));
  uVar1 = sub_DllGts_000007CC(param_1);
  sub_DllGts_000007D4(*(undefined4 *)(param_1 + 0x90),uVar1);
  sub_DllGts_000007C4(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),3);
  sub_DllGts_000007C4(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),1);
  sub_DllGts_0000091C(*(undefined4 *)(param_1 + 0x184),*(undefined4 *)(param_1 + 0x58),1);
  (**(code **)(**(int **)(param_1 + 0x650) + 0x24))(*(int **)(param_1 + 0x650));
  if (*(int *)(param_1 + 0x180) != 0) {
    sub_DllGts_000007DC(*(int *)(param_1 + 0x180),1);
  }
  iVar5 = *(int *)(param_1 + 0x18c);
  if (iVar5 != 0) {
    bVar6 = *(char *)(param_1 + 0x194) != '\0';
    iVar2 = 0;
    if (bVar6) {
      iVar2 = *(int *)(iVar5 + 100);
    }
    if (bVar6 && iVar2 != 0) {
      sVar3 = *(short *)(iVar5 + 0x70);
      bVar6 = sVar3 != 0;
      if (sVar3 < 0) {
        sVar3 = -sVar3;
      }
      if (bVar6) {
        sub_DllGts_00000D7C(iVar2,(int)sVar3);
        sVar3 = *(short *)(iVar5 + 0x6c);
        if (sVar3 < 0) {
          sVar3 = -sVar3;
        }
        (float)(int)((int)sVar3);
                    /* WARNING: Could not recover jumptable at 0x00000d84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        code* v_data_00000D8834 = data_00000D88;
                    
                    
        (*v_data_00000D8834)(*(undefined4 *)(iVar5 + 100));
        return;
      }
    }
  }
  return;
}

