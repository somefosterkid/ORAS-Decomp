//@flags: fpreg
//! 0x001E3480 sub_main_001E3480
#include "types.h"
#include "Unk_VfObj7.h"
#include "main/Unk_main_flow_001E3D2C_A3.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001E419C(u8 *, Unk_main_vtable_005E1930 *, Unk_main_vtable_005E1930 *);
extern "C" undefined4 sub_main_001E4A94(...);
extern "C" undefined8 sub_main_001EFAF0(ushort *, int, int, Unk_VfObj7 *, int, short);
extern "C" undefined4 sub_main_003B6754(...);
extern "C" void sub_main_001E3480(u8 *param_1,int param_2,Unk_main_vtable_005E1930 *param_3, Unk_main_vtable_005E1930 *param_4)
{
  int iVar1; u8 *iVar1_p;
  int *piVar2;
  Unk_main_vtable_005E1930 *pUVar3;
  Unk_main_vtable_005DE89C *xo_r2;
  Unk_main_vtable_005DE89C *xo_r2_00;
  Unk_main_vtable_005DE89C *xo_r2_01;
  Unk_main_vtable_005DE89C *pUVar4;
  Unk_main_vtable_005DE89C *xo_r2_02;
  Unk_main_vtable_005DE89C *xo_r3;
  Unk_main_vtable_005DE89C *xo_r3_00;
  Unk_main_vtable_005DE89C *xo_r3_01;
  Unk_main_vtable_005DE89C *pUVar5;
  Unk_main_vtable_005DE89C *xo_r3_02;
  uint ua_r6;
  undefined8 uVar6;
  int aiStack_38 [6];
  
  if (*(char *)(param_1 + 0xaf0) != '\0') {
    sub_main_001E419C(param_1,param_3,param_4);
    return;
  }
  if (param_2 == 2) {
    ua_r6 = 2;
    iVar1 = 0;
    do {
      uVar6 = sub_main_001EFAF0(*(ushort **)(param_1 + iVar1 * 4 + 0x5c),0x32,0x1f,
                                (Unk_VfObj7 *)param_4,*(int *)(param_1 + 0x54),
                                (short)*(undefined4 *)(param_1 + 0x50));
      aiStack_38[iVar1] = (int)uVar6;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 2);
    iVar1 = 0;
    pUVar4 = xo_r2;
    pUVar5 = xo_r3;
  }
  else {
    switch(*(undefined1 *)(param_1 + 0x839)) {
    case 0:
      ua_r6 = 3;
      break;
    case 1:
    case 3:
      ua_r6 = 4;
      break;
    case 2:
      ua_r6 = 6;
      break;
    case 4:
      ua_r6 = 2;
    }
    if (*(char *)(param_1 + 0x838) == '\0') {
      pUVar3 = (Unk_main_vtable_005E1930 *)0xb6;
    }
    else {
      pUVar3 = (Unk_main_vtable_005E1930 *)0xb8;
    }
    if (param_2 == 0) {
      sub_main_001E4A94(param_1,pUVar3,*(int *)(param_1 + 0xc),
                        *(Unk_main_vtable_005D66D0 **)(param_1 + 4),0,0,
                        (Unk_VfObj7 *)param_4,(int)aiStack_38);
      pUVar4 = xo_r2_02;
      pUVar5 = xo_r3_02;
    }
    else {
      iVar1_p = param_1 + param_2 * 4;
      sub_main_001E4A94(param_1,pUVar3,*(int *)((u8 *)iVar1_p + 0xc),
                        *(Unk_main_vtable_005D66D0 **)((u8 *)iVar1_p + 4),param_1 + 0x14,
                        param_1 + 0x20,(Unk_VfObj7 *)param_4,(int)aiStack_38);
      pUVar4 = xo_r2_00;
      pUVar5 = xo_r3_00;
    }
    iVar1 = 0;
    if ((int)ua_r6 < 1) {
      return;
    }
  }
  do {
    sub_main_003B6754((Unk_main_flow_001E3D2C_A3 *)param_3,
                      (Unk_main_vtable_005DE89C *)aiStack_38[iVar1],pUVar4,pUVar5);
    piVar2 = (int *)aiStack_38[iVar1];
    pUVar4 = xo_r2_01;
    pUVar5 = xo_r3_01;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < (int)ua_r6);
  return;
}

