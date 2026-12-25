//! 0x0020D6BC sub_main_0020D6BC
#include "types.h"
#include "Unk_main_vtable_005D68F8.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DAC48.h"
#include "main/Unk_sub_002B0584_Arg0.h"
#include "main/Unk_sub_002B0584_Arg1.h"
#include "main/Unk_sub_002B0590_Arg0.h"
#include "main/Unk_sub_002B0590_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_0029033C(u8 *, int, Unk_sub_002B0590_Arg0 *);
extern "C" void sub_main_002AA184(void);
extern "C" void sub_main_002AC290(...);
extern "C" int sub_main_002B0584(Unk_sub_002B0584_Arg0 *, Unk_sub_002B0584_Arg1 *);
extern "C" int sub_main_002B0590(Unk_sub_002B0590_Arg0 *, Unk_sub_002B0590_Arg1 *);
extern int data_00598E78;
extern "C" void sub_main_0020D6BC(u8 *param_1,Unk_sub_002B0590_Arg0 *param_2,int param_3)
{
  int iVar3;
  uint xo_r1;
  Unk_sub_002B0590_Arg1 UStack_28;
  Unk_sub_002B0584_Arg0 aUStack_24 [2];
  
  if (param_3 == 0) {
    (**(code **)(*(int *)param_2->pad_0 + 0x24))(param_2,1);
    iVar3 = (**(code **)(*(int *)param_2->pad_0 + 0x24))(param_2,2);
    if ((iVar3 != 0) && (iVar3 = (**(code **)(*(int *)param_2->pad_0 + 0xc))(param_2), iVar3 == 8))
    {
      UStack_28.m_0 = (uint)*(ushort *)(param_1 + 0x98);
      sub_main_002B0590(param_2,&UStack_28);
    }
    (**(code **)(*(int *)param_2->pad_0 + 0x24))(param_2,3);
    iVar3 = (**(code **)(*(int *)param_2->pad_0 + 0x24))(param_2,4);
    { if (iVar3 == 0) { return; } sub_main_0029033C(param_1 + 0xe4,param_3,param_2); return; }
  }
  if (param_3 != 1) {
    return;
  }
  iVar3 = (**(code **)(*(int *)param_2->pad_0 + 0x24))(param_2,2);
  (**(code **)(*(int *)param_2->pad_0 + 0x24))(param_2,1);
  if ((iVar3 != 0) && (iVar3 = (**(code **)(*(int *)param_2->pad_0 + 0xc))(param_2), iVar3 == 8)) {
    Unk_sub_002B0590_Arg0 *pUVar5;
    uint uVar4;
    uint uVar2;
    uint uVar1;
    sub_main_002B0584(aUStack_24,(Unk_sub_002B0584_Arg1 *)param_2);
    uVar4 = (uint)*(ushort *)(param_1 + 0x98);
    uVar1 = aUStack_24[0].m_0 & 0xffff;
    uVar2 = xo_r1;
    if (uVar1 != 0) {
      uVar2 = uVar1;
    }
    if (!(uVar1 == 0 || uVar1 == uVar4)) {
      if (uVar1 != 1) {
        if (uVar1 == 2) {
          if (uVar4 == 3) goto LAB_0020d6ac;
        }
        else {
          if (uVar1 == 3) {
            if (uVar4 == 4) goto LAB_0020d6ac;
          }
          else if (uVar1 != 4) goto LAB_0020d674;
          if (uVar4 == 5) goto LAB_0020d688;
        }
LAB_0020d674:
        *(short *)(param_1 + 0x98) = (short)aUStack_24[0].m_0;
        uVar4 = uVar2;
        goto LAB_0020d67c;
      }
      if (uVar4 != 3) {
        if (uVar4 != 5) goto LAB_0020d674;
        goto LAB_0020d688;
      }
    }
    else {
LAB_0020d67c:
      if ((uVar4 & 0xffff) == 5) {
LAB_0020d688:
        UStack_28.m_0 = *(uint *)(*(int *)(param_1 + 0x9c) + 0x58);
        if ((UStack_28.m_0 & 0x3fffff) == 0) {
          sub_main_001788F4((Unk_main_vtable_005D68F8 *)&data_00598E78,
                            (Unk_main_vtable_005DAC48 *)0xd8,(Unk_main_vtable_005DAC48 *)0xa000001d,
                            (Unk_main_vtable_005DAC48 *)0x0);
          UStack_28.m_0 = 0;
        }
        sub_main_002AC290(&UStack_28.m_0,0x4);
      }
    }
LAB_0020d6ac:
    if ((param_2 == (Unk_sub_002B0590_Arg0 *)0x0) ||
       (iVar3 = (**(code **)(*(int *)param_2->pad_0 + 0xc))(param_2), pUVar5 = param_2, iVar3 != 8))
    {
      pUVar5 = (Unk_sub_002B0590_Arg0 *)0x0;
    }
    if (*(ushort *)(param_1 + 0x98) != uVar1) {
      pUVar5[3].pad_0[4] = 1;
    }
    sub_main_002AA184();
  }
  (**(code **)(*(int *)param_2->pad_0 + 0x24))(param_2,3);
  iVar3 = (**(code **)(*(int *)param_2->pad_0 + 0x24))(param_2,4);
  if (iVar3 == 0) {
    return;
  }
  sub_main_0029033C(param_1 + 0xe4,param_3,param_2);
  return;
}

