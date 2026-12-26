//! DllBattle:0x00067C90 sub_DllBattle_00067C90
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(int, int, int);
extern "C" void sub_DllBattle_000715CC(void);
extern "C" int sub_DllBattle_00071668(int);
extern "C" void sub_DllBattle_000716F0(Unk_main_vtable_005DF560 *, int);
extern "C" void sub_DllBattle_00071748(int, int);
extern "C" void sub_DllBattle_0007180C(...);
extern "C" void sub_DllBattle_000718D0(void);
extern "C" bool sub_DllBattle_00067C90(Unk_main_vtable_005DF560 *param_1,undefined2 *param_2,uint param_3,u8 *param_4, u8 *param_5,int param_6,undefined4 *param_7,undefined4 param_8)
{
  u8 *param_5_c = param_5;
  undefined4 param_8_c = param_8;
  u8 *param_4_c = param_4;
  bool iVar1;
  int iVar2;
  undefined1 uVar3;
  
  if (*(byte *)(param_5_c + 0x19) < 0x18) {
    uVar3 = *(undefined1 *)(param_6 + (uint)*(byte *)(param_5_c + 0x19));
  }
  else {
    sub_DllBattle_000003A8(0, 0, 0);
    uVar3 = 0xe;
  }
  *param_7 = 0;
  param_7[1] = 0;
  param_7[2] = 0;
  param_7[3] = 0;
  param_7[4] = 0;
  param_7[5] = 0;
  param_7[6] = 0;
  param_7[7] = 0;
  param_7[8] = 0;
  *(ushort *)((int)param_7 + 2) = *(ushort *)((int)param_7 + 2) & 0xff80;
  sub_DllBattle_000718D0();
  sub_DllBattle_0007180C(3,*(undefined1 *)(param_4_c + 0x19));
  u8 *param_5_c_s2 = param_5_c;
  u8 *param_5_c_s = param_5_c_s2;
  sub_DllBattle_0007180C(4,*(undefined1 *)(param_5_c_s + 0x19));
  sub_DllBattle_0007180C(0x12,*param_2);
  sub_DllBattle_0007180C(0x16,*(undefined1 *)(param_2 + 3));
  sub_DllBattle_0007180C(0x19,*(undefined4 *)(param_2 + 6));
  sub_DllBattle_0007180C(0x1c,*(undefined1 *)(param_2 + 4));
  sub_DllBattle_0007180C(0x4f,*(uint *)(param_2 + 8) & 1);
  sub_DllBattle_0007180C(0x40,param_7);
  sub_DllBattle_0007180C(0x39,uVar3);
  sub_DllBattle_00071748(0x41,0);
  sub_DllBattle_00071748(0x53,0);
  sub_DllBattle_000716F0(param_1,param_3);
  iVar1 = sub_DllBattle_00071668(0x41);
  iVar2 = sub_DllBattle_00071668(0x53);
  { bool *at_1 = (bool *)param_8_c; *at_1 = iVar2 != 0; }
  sub_DllBattle_000715CC();
  return iVar1 != 0;
}

