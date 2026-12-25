//@flags: fpreg
//! 0x0024E9E8 sub_main_0024E9E8
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00238F30(...);
extern "C" int sub_main_004ACA78(...);
extern "C" int sub_main_004B1534(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern "C" void sub_main_0024E9E8(int *param_1,Unk_main_vtable_005DAC48 *param_2,int *param_3,int *param_4)
{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int auStack_58 [18];
  
  sub_main_0053B058(auStack_58);
  iVar1 = 0;
  do {
    *param_1 = iVar1;
    while( true ) {
      if ((iVar1 != 0) || (auStack_58[4] == 0)) {
        if (*param_1 == 0) {
          *param_1 = *param_4;
        }
        sub_main_0053B0D0(auStack_58);
        return;
      }
      if (((auStack_58[4] != *param_3) &&
          (iVar1 = sub_main_004ACA78(auStack_58), uVar3 = *(ushort *)(iVar1 + 0x98) & 0xff,
          uVar3 != 4 && uVar3 != 5)) && (iVar2 = sub_main_004B1534(), iVar1 = auStack_58[4], iVar2 == 0)
         ) break;
      sub_main_00238F30(auStack_58,0);
      iVar1 = *param_1;
    }
  } while( true );
}

