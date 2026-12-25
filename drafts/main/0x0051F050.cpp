//@flags: fpregO2
//! 0x0051F050 sub_main_0051F050
#include "types.h"
#include "main/Unk_sub_00520FE4_Arg2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005AFEA4[];
extern "C" int sub_main_001CF360(...);
extern "C" undefined4 sub_main_001D0130(...);
extern "C" uint sub_main_001D0570(int param_1);
extern "C" int sub_main_001D1DC8(...);
extern "C" int sub_main_001D1E0C(int *param_1,int param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5);
extern "C" int * sub_main_001D1EB0(...);
extern "C" uint sub_main_00520FE4(...);
extern "C" uint sub_main_00520FF8(...);
extern "C" uint sub_main_0051F050(uint param_1, undefined4 param_2, undefined4 *param_3)
{
  undefined4 param_2_c = param_2;
  code *pcVar1;
  int *a0;
  uint uVar2;
  int iVar3;
  Unk_sub_00520FE4_Arg2 UStack_2c;
  code *pcStack_28;
  
  UStack_2c.m_0 = 0;
  uVar2 = ((uint)0x2721);
  if ((param_1 != 0 && param_3 != (undefined4 *)0x0) &&
     (a0 = (int *)sub_main_001D1EB0(0x38), uVar2 = ((uint)0x2715), a0 != (int *)0x0)) {
    *a0 = 0;
    a0[1] = 0;
    a0[2] = 0;
    a0[3] = 0;
    a0[4] = 0;
    a0[5] = 0;
    a0[6] = 0;
    a0[7] = 0;
    a0[8] = 0;
    a0[9] = 0;
    a0[10] = 0;
    a0[0xb] = 0;
    a0[0xc] = 1;
    a0[0xd] = 0;
    uVar2 = sub_main_00520FF8(param_1,6,0,0,param_2_c,2,&pcStack_28);
    pcVar1 = pcStack_28;
    if ((uVar2 == 0) && (uVar2 = sub_main_00520FE4(param_1,6,&UStack_2c), uVar2 == 0)) {
      iVar3 = (*pcVar1)(UStack_2c.m_0);
      *a0 = iVar3;
      uVar2 = sub_main_00520FF8(param_1,6,0,0,param_2_c,1,&pcStack_28);
      if ((uVar2 == 0) && (uVar2 = ((uint)0x2719), pcStack_28 != (code *)0x0)) {
        iVar3 = (*pcStack_28)(UStack_2c.m_0);
        a0[2] = iVar3;
        uVar2 = sub_main_001D0570(param_1);
        if (uVar2 == 0) {
          a0[5] = 0;
          a0[1] = param_1;
          a0[4] = 0;
          iVar3 = (**(code **)(*a0 + 8))(a0,4,0x1000,0,a0 + 4);
          if (iVar3 != 0) {
            a0[4] = 0;
          }
          *(int * *)param_3 = a0;
          return 0;
        }
      }
    }
    iVar3 = sub_main_001D1E0C(a0 + 0xc,0xffffffff,0x26,((int)data_005AFEA4),0xba);
    if (iVar3 < 1) {
      if (iVar3 == 0) {
        if (a0[6] != 0) {
          sub_main_001D1DC8(a0[6]);
          a0[6] = 0;
        }
        if (a0[1] != 0) {
          sub_main_001D0130();
        }
        sub_main_001D1DC8((uint)a0);
      }
    }
    else if ((byte *)a0[4] != (byte *)0x0) {
      sub_main_001CF360((byte *)a0[4]);
    }
  }
  return uVar2;
}

