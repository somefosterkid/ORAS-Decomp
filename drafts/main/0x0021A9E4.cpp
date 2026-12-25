//@flags: O2
//! 0x0021A9E4 sub_main_0021A9E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" undefined4 *sub_main_00163BB8(int *);
extern "C" undefined4 *sub_main_00163CD0(int *);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int * sub_main_00173464(...);
extern "C" void sub_main_00230C08(int *, int, int, u8 *);
extern "C" void sub_main_002A59C8(u8 *);
extern "C" int sub_main_002A5A78(u8 *, int *);
extern "C" int sub_main_002A5B74(u8 *, int *);
extern int data_0066AB78;
extern undefined4 data_0021AAF8;
extern undefined4 data_0021AAFC;
extern "C" void sub_main_0021A9E4(int *param_1,u8 *param_2,undefined4 param_3)
{
  undefined4 param_3_c = param_3;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_70;
  int iStack_6c[18];
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_20;
  undefined1 auStack_1c [12];
  
  if (!(*(int *)(*(int *)(param_2 + 0x10) + 0x10) != 4)) {
    uStack_70 = data_0021AAFC;
    sub_main_00173464(param_1,&uStack_70);
    return;
  }
  else {
    sub_main_00163BB8(&iStack_60);
    sub_main_002A5A78(param_2 + 8,&iStack_60);
    sub_main_00163CD0(&iStack_60);
    uVar1 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(data_0066AB78,4,uVar1);
    uStack_70 = *(undefined4 *)(param_2 + 0x50);
    sub_main_00230C08(&iStack_60,*(undefined4 *)(iVar2 + 0x24),param_3_c,param_2 + 8);
    iStack_6c[0] = iStack_60;
    iStack_68 = iStack_5c;
    iStack_64 = iStack_58;
    uStack_20 = data_0021AAF8;
    piVar3 = (int *)sub_main_00173464(auStack_1c,&uStack_20);
    if (iStack_6c[0] == *piVar3) {
      sub_main_00163BB8(&iStack_60);
      sub_main_002A5B74(param_2 + 8,&iStack_60);
      sub_main_00163CD0(&iStack_60);
    }
    else {
      *(undefined1 *)(param_2 + 0x41) = 0;
      sub_main_002A59C8(param_2 + 8);
      *(undefined4 *)(param_2 + 0x50) = 0;
      _ZNK2nn3nex7qResult9IsSuccessEv(&iStack_6c[0]);
    }
    *param_1 = iStack_6c[0];
    param_1[1] = iStack_68;
    param_1[2] = iStack_64;
    return;
  }
}

