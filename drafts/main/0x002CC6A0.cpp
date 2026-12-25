//! 0x002CC6A0 sub_main_002CC6A0
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133E70(...);
extern "C" int sub_main_002CCDD0(void);
extern "C" int sub_main_002CCE90(int *, Unk_main_vtable_005D66D0 *, int, Unk_main_vtable_005D66D0 *, undefined4 *);
extern "C" int sub_main_002CD100(u8 *, int);
extern "C" int sub_main_002FF220(...);
extern int data_0068A4AC;
extern int data_0068A4B0;
extern "C" int sub_main_002CC6A0(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005D66D0 *param_4)
{
  int iVar1;
  int xo_r0;
  int iVar2;
  
  if (param_2 == (Unk_main_vtable_005D66D0 *)0x0) {
    iVar1 = -0x271f5ffe;
  }
  else if (*(int *)(param_1 + 4) < 1) {
    if (data_0068A4B0 == '\0') {
      iVar1 = -0x275f5c08;
    }
    else {
      iVar1 = sub_main_002FF220(param_2);
      iVar1 = sub_main_002CCE90((int *)0x68a4d8,param_2,iVar1 + 1,param_3,
                                (undefined4 *)(param_1 + 4));
      if (-1 < iVar1) {
        iVar1 = sub_main_002FF220((Unk_main_vtable_005D66D0 *)&data_0068A4AC);
        sub_main_00133E70((undefined4 *)(param_1 + 8),(Unk_main_vtable_005D66D0 *)&data_0068A4AC,
                          iVar1,0);
        iVar1 = xo_r0;
        if (-1 < xo_r0) {
          *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
          iVar2 = sub_main_002CD100(param_1 + 0xc,*(undefined4 *)(param_1 + 4));
          if (iVar2 < 0) {
            armintr_svc35();
            iVar1 = iVar2;
          }
        }
        if (-1 < iVar1) {
          if (param_4 == (Unk_main_vtable_005D66D0 *)0x0) {
            return 0;
          }
          if (*(int *)(param_1 + 4) < 1) {
            iVar1 = -0x275f5f9c;
          }
          else {
            iVar1 = sub_main_002CCDD0();
          }
          if (-1 < iVar1) {
            return 0;
          }
        }
      }
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  else {
    iVar1 = -0x275f5f9b;
  }
  return iVar1;
}

