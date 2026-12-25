//! 0x00186750 sub_main_00186750
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00186E38(...);
extern "C" bool sub_main_0018BF88(...);
extern "C" int sub_main_0018C1B8(...);
extern "C" int sub_main_00186750(u8 *param_1,Unk_main_vtable_005DF63C *param_2)
{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 auStack_20[8];
  uint uStack_18;
  
  if (((*(char *)(param_1 + 0xc) != '\0') && (*(char *)(param_1 + 0xd) == -1)) &&
     (param_2 < (Unk_main_vtable_005DF63C *)0x2)) {
    iVar2 = sub_main_00186E38();
    bVar1 = sub_main_0018BF88(iVar2,0,param_2);
    if (bVar1) {
      auStack_20[0] = 2;
      uStack_18 = *(uint *)(param_1 + 4) >> 0x10 | *(uint *)(param_1 + 4) << 0x10;
      uVar3 = sub_main_00186E38();
      iVar2 = sub_main_0018C1B8(uVar3,param_2,auStack_20);
      if (iVar2 != 0) {
        *(char *)(param_1 + 0xd) = (char)param_2;
      }
      return iVar2;
    }
  }
  return 0;
}

