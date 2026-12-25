//! 0x002B91D4 sub_main_002B91D4
#include "types.h"
#include "Unk_main_vtable_005DADA0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00102868(...);
extern "C" int sub_main_00123FA8(...);
extern "C" int sub_main_0012403C(...);
extern "C" undefined8 sub_main_00146078(...);
extern "C" int sub_main_002B93DC(...);
extern "C" void sub_main_002B9A98(...);
extern "C" void sub_main_002B9FB4(...);
extern int data_005D47C0;
extern "C" int sub_main_002B91D4(Unk_main_vtable_005DADA0 *param_1,undefined4 *param_2,undefined4 param_3, int param_4)
{
  int iVar1;
  int iVar2;
  s8 iVar3;
  int *puStack_e0;
  uint uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [132];
  uint uStack_44;
  int iStack_40;
  byte abStack_3c [8];
  Unk_main_vtable_005DADA0 *pUStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  if (param_1->m_1c == 0) {
    iVar1 = -0x27df1408;
  }
  else if (param_4 == 0) {
    iVar1 = -0x1f1f140a;
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  uStack_44 = param_1->m_2c;
  iVar3 = uStack_44 + 0x600;
  pUStack_34 = param_1;
  puStack_30 = param_2;
  uStack_2c = param_3;
  iStack_28 = param_4;
  sub_main_002B9A98(uStack_44,iVar3,0x200,param_4);
  sub_main_002B9FB4(param_1,abStack_3c,&iStack_40,param_3);
  iVar1 = 0;
  if (0 < iStack_40) {
    do {
      sub_main_00102868(auStack_c8,0x40,((int *)""),abStack_3c[iVar1]);
      uStack_dc = 0;
      puStack_e0 = &data_005D47C0;
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_d8 = 0;
      uStack_d4 = 0;
      iVar2 = sub_main_00123FA8(&uStack_dc,auStack_c8,1);
      if (iVar2 < 0) {
joined_r0x002b90f4:
        if ((uStack_dc & 0xfffffffe) == 0) {
          return iVar2;
        }
        if ((uStack_dc & 1) != 0) {
          sub_main_00146078(param_1);
        }
        sub_main_0012403C((byte *)(uStack_dc & 0xfffffffe));
        return iVar2;
      }
      param_1->m_1b = abStack_3c[iVar1];
      iVar2 = sub_main_002B93DC(param_1,param_2,iStack_28,uStack_44,iVar3,&puStack_e0);
      if (iVar2 < 0) goto joined_r0x002b90f4;
      if ((uStack_dc & 0xfffffffe) != 0) {
        if ((uStack_dc & 1) != 0) {
          sub_main_00146078(param_1, param_2);
        }
        sub_main_0012403C((byte *)(uStack_dc & 0xfffffffe));
        uStack_dc = 0;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iStack_40);
  }
  return 0;
}

