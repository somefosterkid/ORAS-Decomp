//! DllField:0x00092B0C sub_DllField_00092B0C
#include "types.h"
#include "nw_ut_LinkIter.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllField_000005D8(...);
extern "C" int sub_DllField_000007C8(...);
extern "C" int sub_DllField_000007D0(...);
extern "C" void sub_DllField_0000EDBC(...);
extern u32 data_DllField_000FD06C[];
extern "C" void sub_DllField_00092B0C(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uStack_20;
  
  uVar6 = 0;
  uStack_20 = *data_DllField_000FD06C;
  do {
    iVar1 = sub_DllField_000007C8
                      (*(undefined4 *)(param_1_c + 0x9c),*(undefined1 *)((int)&uStack_20 + uVar6));
    if (((iVar1 == 0) &&
        (iVar1 = sub_DllField_000007D0
                           (*(undefined4 *)(param_1_c + 0x9c),*(undefined1 *)((int)&uStack_20 + uVar6)
                           ), iVar1 != 0)) &&
       (piVar5 = *(int **)(iVar1 + 4), piVar5 != (int *)(iVar1 + 4))) {
      do {
        uVar2 = sub_DllField_000005D8(piVar5 + -0x35);
        bool hit = false;
        if (uVar2 < 3) {
          bVar7 = *(char *)(param_1_c + 0x78) != '\0';
          uVar3 = 0;
          if (bVar7) {
            uVar3 = (uint)*(byte *)(param_1_c + 0x79);
          }
          hit = !(bVar7 && uVar3 != uVar2);
        }
        if (hit) uVar4 = *(undefined4 *)(param_1_c + uVar2 * 4 + 0x84);
        else uVar4 = 0;
        sub_DllField_0000EDBC(param_1_c, uVar4, piVar5 + -0x35);
        piVar5 = (int *)*piVar5;
      } while (nw::ut::LinkIter<int>(piVar5) != nw::ut::LinkIter<int>((int *)(iVar1 + 4)));
    }
    uVar6 = uVar6 + 1;
    if (3 <= uVar6) {
      return;
    }
  } while( true );
}

