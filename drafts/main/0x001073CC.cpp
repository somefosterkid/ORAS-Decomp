//! 0x001073CC sub_main_001073CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_00616DE8[];
extern "C" int sub_main_00109CB4(...);
extern "C" int sub_main_00109CC4(void);
extern "C" undefined4 sub_main_00109CD8(void);
extern "C" int sub_main_00109CE4(int);
extern "C" int sub_main_00109CF4(...);
extern "C" int sub_main_00109E54(void);
extern "C" uint sub_main_0010FD84(void);
extern "C" undefined4 sub_main_0011B3C0(...);
extern "C" void sub_main_00124D34(int, int);
extern "C" int sub_main_0012605C(int);
extern "C" int sub_main_001260B4(void);
extern "C" int sub_main_001260F0(int);
extern "C" int sub_main_00126244(void);
extern "C" int sub_main_001265A4(void);
//! 0x001073CC sub_main_001073CC
extern "C" void sub_main_001073CC(int param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c[3];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 auStack_10 [2];
  
  if (param_1 != 0) {
    sub_main_0012605C(0);
  }
  sub_main_00126244();
  sub_main_0010FD84();
  iVar1 = sub_main_00109E54();
  if (iVar1 < 0) {
    sub_main_00124D34(iVar1,0x1073cc);
  }
  sub_main_001265A4();
  iVar1 = sub_main_001260B4();
  if ((iVar1 != 0) && (uVar2 = sub_main_0010FD84(), (uVar2 & 0x20) == 0)) {
    sub_main_001260F0(0x62);
    uVar3 = sub_main_00109CD8();
    uStack_18 = *data_00616DE8;
    uStack_14 = data_00616DE8[1];
    uVar3 = sub_main_0011B3C0(&uStack_1c[0],uVar3,0x1000,auStack_10,0);
    sub_main_00109CF4(uStack_1c[0]);
    sub_main_00109CB4(auStack_10[0]);
    sub_main_00109CC4();
    sub_main_00109CE4(uVar3);
  }
  return;
}

