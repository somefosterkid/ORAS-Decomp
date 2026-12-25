//! 0x00244C2C sub_main_00244C2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00598E78[];
extern u8 data_00599324[];
extern u8 data_00599CF4[];
extern u8 data_005D6524[];
extern u8 data_005D961C[];
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002392E0(...);
extern "C" int sub_main_0024FB14(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_004ACA78(...);
extern "C" int sub_main_004B1254(...);
extern "C" int sub_main_004B14CC(...);
extern "C" undefined4 * sub_main_0053AFD8(...);
extern "C" int sub_main_0053B0D0(...);
extern "C" void sub_main_00244C2C(uint *param_1)
{
  uint *param_1_c = param_1;
  int iVar1;
  undefined4 auStack_50 [3];
  int iStack_44;
  int iStack_40;
  undefined1 auStack_24 [24];
  undefined4 uStack_c;
  
  sub_main_0053AFD8(auStack_50,1);
  do {
    if (!(iStack_40 == 0)) {
      sub_main_004ACA78(auStack_50);
      iVar1 = sub_main_004B14CC();
      if (iVar1 != 1) {
        sub_main_004ACA78(auStack_50);
        iVar1 = sub_main_004B1254();
        if (((iVar1 != 0) &&
            (iVar1 = sub_main_004ACA78(auStack_50), (*(ushort *)(iVar1 + 0x98) & 0xff) == 3)) &&
           (iVar1 = sub_main_004ACA78(auStack_50), *(int *)(iVar1 + 0xec) != 4)) {
          if (iStack_40 == 0) {
            sub_main_001788F4(((int)data_00599CF4),((int)0x1FB),0xa0000007,0);
            iStack_44 = 0;
          }
          if ((*(uint *)(iStack_44 + 0x58) & 0x3fffff) == 0) {
            sub_main_001788F4(((int)data_00598E78),0xd8,((int)0xA000001D),0);
            *param_1_c = 0;
          }
          else {
            *param_1_c = *(uint *)(iStack_44 + 0x58);
          }
          auStack_50[0] = ((int)data_005D961C);
          sub_main_002392E0(auStack_50,0);
          iVar1 = sub_main_0024FB14(auStack_24);
          *(undefined4 *)(iVar1 + -0x2c) = ((int)data_005D6524);
          sub_main_002392E0((undefined4 *)(iVar1 + -0x2c),0);
          uStack_c = 0;
          sub_main_002A1704(iVar1 + -0x24,&uStack_c);
          _ZN22Unk_main_Base_002A146CD1Ev(iVar1 + -0x24);
          return;
        }
      }
      sub_main_00238F30(auStack_50,0);
    }
    else {
      sub_main_001788F4(((int)data_00599324),((int)0x71F),((int)0xE0010006),0);
      *param_1_c = 0;
      sub_main_0053B0D0(auStack_50);
      return;
    }
  } while( true );
}

