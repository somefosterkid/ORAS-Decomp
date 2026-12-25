//! DllGts:0x0001409C sub_DllGts_0001409C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" int sub_DllGts_000007BC(int);
extern "C" int sub_DllGts_00000814(undefined1 *, u8 *, int, int);
extern "C" int sub_DllGts_00000B1C(int, int);
extern "C" int sub_DllGts_00000C64(void);
extern "C" short sub_DllGts_00000CA4(int);
extern "C" short sub_DllGts_00000CAC(int);
extern "C" short sub_DllGts_00000CB4(int);
extern "C" int sub_DllGts_00000CBC(int);
extern "C" undefined4 sub_DllGts_0001409C(u8 *param_1,undefined4 param_2,int param_3)
{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  float fVar8;
  undefined1 auStack_28 [8];
  
  iVar3 = (**(code **)(**(int **)(param_1 + 0x650) + 0x1c))(*(int **)(param_1 + 0x650));
  if ((iVar3 == 0) && (*(char *)(param_1 + 0x649) == '\0')) {
    if (*(int *)(param_1 + 0x18c) == 0) {
      return 1;
    }
    if (param_3 == 0) {
      if (*(char *)(param_1 + 0x648) != '\0') {
        *(undefined1 *)(*(int *)(param_1 + 0x18c) + 0x74) = 1;
        *(undefined1 *)(param_1 + 0x648) = 0;
      }
    }
    else {
      sub_DllGts_00000814(auStack_28,param_1,1,0x80);
      sVar1 = sub_DllGts_00000CA4(param_2);
      sVar2 = sub_DllGts_00000CAC(param_2);
      iVar3 = sub_DllGts_000007BC(param_2);
      if (iVar3 == 0) {
        if (*(char *)(param_1 + 0x648) != '\0') {
          iVar3 = *(int *)(param_1 + 0x18c);
          sVar1 = sub_DllGts_00000CB4(param_2);
          sub_DllGts_00000CBC(param_2);
          if (sVar1 < 0x3c) {
            if (sVar1 < -0x3b) {
              sVar1 = -0x3c;
            }
          }
          else {
            sVar1 = 0x3c;
          }
          *(short *)(iVar3 + 0x6e) = sVar1;
          *(undefined1 *)(iVar3 + 0x74) = 0;
          *(short *)(iVar3 + 0x6c) = *(short *)(iVar3 + 0x6c) + sVar1;
          if ((*(int *)(iVar3 + 100) != 0) && (iVar6 = sub_DllGts_00000C64(), iVar6 == 0)) {
            sub_DllGts_00000B1C(*(undefined4 *)(iVar3 + 100),2);
          }
        }
      }
      else {
        fVar8 = (float)(int)(0x78 - sVar2);
        (float)(int)(sVar1 + -0xa0);
        iVar4 = *(int *)(param_1 + 0x18c);
        iVar6 = *(short *)(0x1352U + iVar4) + -0x19;
        iVar5 = (int)(short)(int)fVar8;
        bVar7 = SBORROW4(iVar6,iVar5);
        iVar3 = iVar6 - iVar5;
        if (iVar6 <= iVar5) {
          iVar6 = *(short *)(0x1352U + iVar4) + 0x19;
          bVar7 = SBORROW4(iVar5,iVar6);
          iVar3 = iVar5 - iVar6;
        }
        if (iVar6 == iVar5 || iVar3 < 0 != bVar7) {
          *(undefined2 *)(iVar4 + 0x6e) = 0;
          *(undefined1 *)(iVar4 + 0x74) = 0;
          *(undefined1 *)(param_1 + 0x648) = 1;
        }
      }
    }
  }
  return 0;
}

