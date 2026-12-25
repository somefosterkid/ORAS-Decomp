//! 0x0026DFE4 sub_main_0026DFE4
#include "types.h"
#include "Unk_main_vtable_005D7924.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DF63C.h"
#include "glob/Unk_data_00669D68.h"
extern "C" Unk_data_00669D68 data_00669D68;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00165300(void);
extern "C" int sub_main_002E2C64(...);
extern "C" int sub_main_002E54D8(...);
extern code * data_00612654;
extern "C" undefined4 sub_main_0026DFE4(Unk_main_vtable_005D7924 *param_1,Unk_main_vtable_005DF63C *param_2, Unk_main_vtable_005D79E8 *param_3,uint *param_4,int *param_5,uint param_6)
{
  int sk_ffffffe0;
  int iVar1;
  undefined4 uVar2;
  int iStack_24;
  undefined4 uStack_20;
  ushort uStack_1e;
  uint uStack_1c;
  
  uVar2 = 0;
  uStack_1c = 0;
  uStack_20 = 0x208;
  if ((param_6 & 1) != 0) {
    uVar2 = 4;
  }
  data_00669D68.m_58 = data_00669D68.m_58 + 1;
  if (param_3 < (Unk_main_vtable_005D79E8 *)0x2001) {
    iVar1 = sub_main_002E2C64(&iStack_24,param_1->m_4,param_2,param_3,uVar2,
                              (undefined1 *)&sk_ffffffe0,8);
  }
  else {
    iVar1 = sub_main_002E54D8(&iStack_24,param_1->m_4,param_2,param_3,uVar2,
                              (undefined1 *)&sk_ffffffe0,8);
  }
  if (iVar1 < 0) {
    iStack_24 = sub_main_00165300();
  }
  if (iStack_24 < 0) {
    if (iStack_24 == -6) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    data_00669D68.m_54 = data_00669D68.m_54 + 1;
    if (param_4 != (uint *)0x0) {
      *param_4 = uStack_1c << 0x18 | (uStack_1c >> 8 & 0xff) << 0x10 |
                 (uStack_1c >> 0x10 & 0xff) << 8 | uStack_1c >> 0x18;
      *(ushort *)(param_4 + 1) = uStack_1e << 8 | uStack_1e >> 8;
    }
    uVar2 = 0;
    if (param_5 != (int *)0x0) {
      *param_5 = iStack_24;
    }
  }
  (*data_00612654)(uVar2,param_2,param_3,param_4,param_5);
  return uVar2;
}

