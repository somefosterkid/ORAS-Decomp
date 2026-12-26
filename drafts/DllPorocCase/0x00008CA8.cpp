//! DllPorocCase:0x00008CA8 sub_DllPorocCase_00008CA8
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPorocCase_00000224(int, int, int, int);
extern "C" int sub_DllPorocCase_000004DC(int);
extern "C" int sub_DllPorocCase_00000544(...);
extern "C" undefined4 sub_DllPorocCase_00000584(void);
extern "C" int sub_DllPorocCase_0000058C(int, int, int);
extern "C" int sub_DllPorocCase_000009EC(int, int);
extern "C" void sub_DllPorocCase_00009474(int param_1,uint param_2);
extern "C" int sub_DllPorocCase_000095D0(u8 *);
extern code * data_000009F0;
extern "C" void sub_DllPorocCase_00008CA8(Unk_DllPorocCase_vtable_00010ADC *param_1, s32 arg0, s32 arg1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (((*(char *)&param_1->m_7c) == arg1) &&
     (iVar1 = sub_DllPorocCase_000095D0(((u8 *)param_1)), iVar1 == 0)) {
    return;
  }
  (*(char *)&param_1->m_7c) = (char)param_2;
  switch(param_2) {
  case 0:
    sub_DllPorocCase_000009EC(M2C_FIELD(param_1, s32 *, 0x74),1);
    sub_DllPorocCase_00009474(M2C_FIELD(param_1, s32 *, 0x74),0);
    sub_DllPorocCase_000009EC(*(int *)(((u8 *)param_1) + 0x78),0);
    return;
  case 1:
    sub_DllPorocCase_000009EC(M2C_FIELD(param_1, s32 *, 0x74),1);
    sub_DllPorocCase_00009474(M2C_FIELD(param_1, s32 *, 0x74),1);
    sub_DllPorocCase_000009EC(*(int *)(((u8 *)param_1) + 0x78),0);
    return;
  case 2:
    sub_DllPorocCase_000009EC(M2C_FIELD(param_1, s32 *, 0x74),1);
    sub_DllPorocCase_00009474(M2C_FIELD(param_1, s32 *, 0x74),2);
    sub_DllPorocCase_000009EC(*(int *)(((u8 *)param_1) + 0x78),0);
    return;
  case 3:
    sub_DllPorocCase_000009EC(M2C_FIELD(param_1, s32 *, 0x74),1);
    sub_DllPorocCase_00009474(M2C_FIELD(param_1, s32 *, 0x74),3);
    sub_DllPorocCase_000009EC(*(int *)(((u8 *)param_1) + 0x78),0);
    return;
  case 4:
    sub_DllPorocCase_000009EC(*(undefined4 *)(((u8 *)param_1) + 0x78),1);
    iVar1 = *(int *)(((u8 *)param_1) + 0x78);
    uVar3 = sub_DllPorocCase_00000544
                      (*(undefined4 *)(M2C_FIELD(param_1, s32 *, 0x74) + 0xec),
                       *(undefined4 *)(M2C_FIELD(param_1, s32 *, 0x74) + 0xf0));
    { undefined4 *at_0 = (undefined4 *)(iVar1 + 0x94); *at_0 = uVar3; }
    sub_DllPorocCase_000004DC(iVar1);
    uVar2 = sub_DllPorocCase_00000584();
    sub_DllPorocCase_0000058C(uVar2,0,uVar3);
    sub_DllPorocCase_00000224(iVar1,0,0x2C5U,0xc);
    { undefined4 *at_1 = (undefined4 *)(iVar1 + 0x90); *at_1 = 1; }
    sub_DllPorocCase_000009EC(M2C_FIELD(param_1, s32 *, 0x74),0);
    return;
  case 5:
    sub_DllPorocCase_000009EC(M2C_FIELD(param_1, s32 *, 0x74),1);
    sub_DllPorocCase_00009474(M2C_FIELD(param_1, s32 *, 0x74),4);
    sub_DllPorocCase_000009EC(*(int *)(((u8 *)param_1) + 0x78),0);
    return;
  default:
    return;
  }
}
