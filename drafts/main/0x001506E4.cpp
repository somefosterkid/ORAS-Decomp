//@flags: fpreg
//! 0x001506E4 sub_main_001506E4
#include "types.h"
#include "armintr.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005E1930.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00131A88(void);
extern "C" undefined8 sub_main_0013EB2C(undefined8 *, int, int, int, int);
extern "C" void sub_main_00169A20(...);
extern "C" void sub_main_00169B10(Unk_DllField_vtable_00107604 * *, int, int, int, int, int, int);
extern "C" undefined4 *sub_main_003016E0(Unk_DllField_vtable_00107604 *, int);
extern "C" void sub_main_001506E4(u8 *param_1,byte param_2,byte param_3,Unk_DllField_vtable_00107604 *param_4, Unk_main_vtable_005E1930 *param_5,undefined4 param_6,undefined4 param_7)
{
  int iVar1;
  int *piVar2;
  Unk_DllField_vtable_00107604 *pUVar3;
  undefined8 uVar4;
  Unk_DllField_vtable_00107604 *pUStack_34;
  undefined8 uStack_30;
  
  if (*(int *)(param_1 + 0x52b0) != 0) {
    pUVar3 = (Unk_DllField_vtable_00107604 *)(param_1 + 0x5140);
    sub_00145334((Unk_DllField_vtable_00107604 *)(param_1 + 0x51f8),pUVar3,
                 (Unk_main_vtable_005DAC48 *)0xb8,param_4);
    sub_main_003016E0(pUVar3,0xb8);
    iVar1 = *(int *)(param_1 + 0x52b0);
    pUStack_34 = pUVar3;
    sub_main_00169B10(&pUStack_34,param_7,*(undefined1 *)(iVar1 + 0x2c),
                      *(undefined1 *)(iVar1 + 0x2d),*(undefined4 *)(iVar1 + 8),
                      *(undefined4 *)(iVar1 + 0xc),0xff);
    sub_main_00169A20((int *)&pUStack_34,(uint)param_2,(uint)param_3,
                      (Unk_main_vtable_005DAC48 *)param_4,param_5);
    piVar2 = *(int **)(param_1 + 0x52b8);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,pUVar3,0xb8);
    }
    *(undefined4 *)(param_1 + 0x52bc) = param_6;
    armintr_svc40();
    uStack_30 = sub_main_00131A88();
    uVar4 = sub_main_0013EB2C(&uStack_30,(int)((ulonglong)uStack_30 >> 0x20),0xd7b634db,0x431bde82,
                              0x12);
    *(undefined8 *)(param_1 + 0x52c0) = uVar4;
    *(char *)(param_1 + 0x52c8) = (char)param_7;
  }
  return;
}

