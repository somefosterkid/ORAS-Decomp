//@flags: fpreg
//! 0x001C4DDC sub_main_001C4DDC
#include "types.h"
#include "main/CtrFile.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_001C4C88_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001C4624(void);
extern "C" int sub_main_001C4648(CtrFile *, int);
extern "C" int sub_main_001C48B8(CtrFile *, int, undefined4 *, int);
extern "C" void sub_main_001C4954(CtrFile *);
extern "C" int sub_main_001C49DC(...);
extern "C" void sub_main_001C4AC0(CtrFile *);
extern "C" int sub_main_001C4B50(CtrFile *, int);
extern "C" int sub_main_001C4C88(...);
extern "C" int sub_main_001C4DDC(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4, undefined4 param_5)
{
  undefined4 param_5_c = param_5;
  int iVar1;
  uint a1;
  int iVar2;
  CtrFile CStack_b8;
  undefined4 uStack_24;
  
  iVar1 = sub_main_001C49DC((Unk_main_vtable_005E1930 *)&CStack_b8,param_2,param_3,param_4);
  if (iVar1 == 0) {
    a1 = sub_main_001C4624();
    sub_main_001C4C88((Unk_sub_001C4C88_Arg0 *)&CStack_b8,a1);
    sub_main_001C4AC0(&CStack_b8);
    if (((param_1 == 0) || (iVar1 = sub_main_001C4648(&CStack_b8,param_1), iVar1 == 0)) &&
       (iVar1 = sub_main_001C4B50(&CStack_b8,param_2), iVar1 == 0)) {
      if (param_4 != (undefined4 *)0x0) {
        uStack_24 = *param_4;
      }
      iVar2 = sub_main_001C48B8(&CStack_b8,param_3,&uStack_24,param_5_c);
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = uStack_24;
      }
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = 0x2711;
      }
    }
    sub_main_001C4954(&CStack_b8);
  }
  return iVar1;
}

