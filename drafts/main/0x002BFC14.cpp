//! 0x002BFC14 sub_main_002BFC14
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DF63C.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_002C0E54_Arg0.h"
#include "main/Unk_sub_002C0E54_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0015EBE0(void* p, Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_002BB820(...);
extern "C" int sub_main_002BBA58(...);
extern "C" void sub_main_002BDE90(int, int);
extern "C" int sub_main_002BE8E4(int, int, Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *, int);
extern "C" void sub_main_002BECDC(...);
extern "C" int sub_main_002BFFD4(...);
extern "C" void sub_main_002C04A0(...);
extern "C" int sub_main_002C0E54(...);
extern "C" void sub_main_002C1830(int);
extern "C" int sub_main_002C1FBC(int, Unk_main_vtable_005DF63C *);
extern "C" uint sub_main_002C2054(int);
extern "C" int sub_main_002C2564(int, int, int *);
extern "C" int sub_main_002C41BC(void);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" uint sub_main_003BB7CC(...);
extern "C" void sub_main_004F2DE0(int);
extern int data_0062B4CC;
extern int data_0062B534;
extern "C" int sub_main_002BFC14(Unk_sub_002C0E54_Arg0 *param_1,undefined4 param_2, Unk_main_vtable_005DF63C *param_3,Unk_main_vtable_005D79E8 *param_4, Unk_main_vtable_005D66D0 *param_5,Unk_main_vtable_005E1930 *param_6, undefined4 param_7,Unk_main_vtable_005D66D0 *param_8, Unk_main_vtable_005E1930 *param_9)
{
  int sk_ffffffa8;
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int xo_r0;
  int iVar4;
  undefined4 xo_r1;
  Unk_main_vtable_005DAE24 *xo_r3;
  Unk_main_vtable_005DAE24 *xo_r3_00;
  Unk_main_vtable_005DAE24 *xo_r3_01;
  
  if ((param_1->pad_0[0x1196] == 0) &&
     (iVar2 = sub_main_002C1FBC((int)(param_1->pad_0 + 0x1188),(Unk_main_vtable_005DF63C *)0x23f3),
     iVar2 < 0)) {
    if (data_0062B4CC != 0) {
      iVar2 = sub_main_002BFFD4(data_0062B4CC,4,0);
      return iVar2;
    }
    iVar2 = sub_main_002BFFD4();
    return iVar2;
  }
  param_1->m_2a8d = 0;
  if (param_1->pad_2948[5] != 0) {
    sub_main_002C1830((int)param_1);
    param_1->pad_0[4] = 1;
    param_1->pad_0[5] = 0;
  }
  sub_main_004F2DE0(*(int *)(param_1->pad_0 + 0x1184));
  if (param_1->pad_2948[5] != 0) {
    sub_main_002BB820(param_1,(void *)param_1->m_2944);
    uVar3 = sub_main_003BB7CC(data_0062B534);
    param_1->m_293e = (ushort)((ulonglong)uVar3 * 0x10000 >> 0x20);
    sub_main_002C0E54(param_1,*(Unk_sub_002C0E54_Arg1 **)param_1->pad_2940);
    sub_main_00300CDC(*(Unk_main_vtable_005DAE24 **)param_1->pad_2948,
                      (Unk_main_vtable_005DAC48 *)param_8,(Unk_main_vtable_005DDC08 *)param_9,
                      xo_r3);
    sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(*(int *)param_1->pad_2940 + 0x10),
                      (Unk_main_vtable_005DAC48 *)param_8,(Unk_main_vtable_005DDC08 *)param_9,
                      xo_r3_00);
    param_1->pad_2948[4] = (byte)param_9;
  }
  sub_main_002BBA58((int)param_1,(byte)param_2,param_3,param_4);
  iVar2 = xo_r0;
  if (xo_r0 < 0) {
    param_1->pad_0[4] = 0;
    param_1->pad_0[5] = 0;
    if (data_0062B4CC == 0) {
      iVar2 = sub_main_002BFFD4();
      return iVar2;
    }
  }
  else {
    param_1->pad_0[0x1c] = (byte)param_2;
    sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)(param_1->pad_2948 + 6),
                      (Unk_main_vtable_005D66D0 *)0x100);
    sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(param_1->pad_2948 + 6),
                      (Unk_main_vtable_005DAC48 *)param_5,(Unk_main_vtable_005DDC08 *)param_6,
                      xo_r3_01);
    param_1->pad_2948[0x106] = (byte)param_6;
    uVar1 = *(undefined2 *)(param_1->pad_0 + 4);
    *(undefined2 *)(param_1->pad_0 + 0x1150) = uVar1;
    if (*(code **)(param_1->pad_0 + 0x1154) != (code *)0x0) {
      (**(code **)(param_1->pad_0 + 0x1154))(uVar1,uVar1,*(undefined4 *)(param_1->pad_0 + 0x1158));
    }
    if (*(code **)(param_1->pad_0 + 0x4c) != (code *)0x0) {
      (**(code **)(param_1->pad_0 + 0x4c))(3,0,*(undefined4 *)(param_1->pad_0 + 0x50));
    }
    sub_main_002BDE90(*(undefined4 *)(param_1->pad_0 + 0x1184),3);
    if (param_1->pad_2948[0x127] == 0) {
      iVar2 = sub_main_002BFFD4();
      return iVar2;
    }
    iVar4 = sub_main_002BE8E4(*(int *)(param_1->pad_2948 + 0x128),xo_r1,
                              (Unk_main_vtable_005DAE24 *)0xf4240,(Unk_main_vtable_005D66D0 *)0x0,10
                             );
    if (iVar4 < 0) {
      iVar2 = sub_main_002C41BC();
      if (iVar2 < 0) {
        sub_main_002C2564(0x20,0,&sk_ffffffa8);
      }
      else if (param_1->pad_0[0x1196] != 0) {
        sub_main_002C2054((int)(param_1->pad_0 + 0x1188));
      }
      iVar2 = -0x1f5eb7d9;
    }
    else {
      sub_main_002BECDC(*(Unk_DllField_vtable_00107604 **)(param_1->pad_2948 + 0x128),
                        (Unk_main_vtable_005DF63C *)sub_main_002C04A0,
                        (Unk_main_vtable_005D79E8 *)&param_1->field_0x2a8e);
    }
  }
  return iVar2;
}

