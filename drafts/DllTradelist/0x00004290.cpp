//! DllTradelist:0x00004290 sub_DllTradelist_00004290
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000001F0(...);
extern "C" int sub_DllTradelist_00000458(...);
extern "C" undefined4 sub_DllTradelist_00000490(...);
extern "C" int sub_DllTradelist_000004B8(...);
extern "C" int sub_DllTradelist_000004C0(...);
extern int data_0000273C;
extern int data_000043DC;
extern u8 data_000043E0[];
extern int data_000043E4;
extern u8 data_000043E8[];
extern "C" undefined4 sub_DllTradelist_00004290(s32 unused, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  
  puVar4 = (undefined4 *)(&data_0000273C + param_1);
  iVar1 = sub_DllTradelist_000001F0(&data_000043DC,*puVar4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_DllTradelist_00000490();
    uVar2 = sub_DllTradelist_000004B8
                      (iVar1,uVar2,*(undefined4 *)(*(int *)(param_1 + 4) + 0x14),*puVar4,1,0);
  }
  *(undefined4 *)(data_000043E0 + param_1) = uVar2;
  iVar1 = sub_DllTradelist_000004C0(&data_000043E4,*puVar4,1);
  piVar6 = (int *)(param_1 + 0x2c6c);
  uVar5 = 0;
  *piVar6 = iVar1;
  iVar1 = sub_DllTradelist_00000458(*(undefined4 *)(*(int *)(param_1 + 4) + 0xc));
  if (iVar1 == -1) {
    *(undefined2 *)(data_000043E8 + param_1) = 0;
    return 0x11;
  }
  do {
    iVar1 = 0;
    for (;;) {
      iVar3 = param_1 + uVar5 * 300 + iVar1 * 10;
      if ((*(char *)(iVar3 + 0x1e) != '\0') && (*(short *)(iVar3 + 0x1c) == 0)) {
        *(undefined1 *)(*piVar6 + (uint)*(ushort *)(iVar3 + 0x18)) = 1;
      }
      if ((*(char *)(iVar3 + 0x28) != '\0') && (*(short *)(iVar3 + 0x26) == 0)) {
        *(undefined1 *)(*piVar6 + (uint)*(ushort *)(iVar3 + 0x22)) = 1;
      }
      iVar1 = iVar1 + 2;
        if (!(iVar1 < 0x1e)) break;
    }
    while( true ) {
      uVar5 = uVar5 + 1;
      iVar1 = sub_DllTradelist_00000458(*(undefined4 *)(*(int *)(param_1 + 4) + 0xc));
      if (iVar1 + 1U <= uVar5) { *(undefined2 *)(data_000043E8 + param_1) = 0; return 0x11; }
      if (uVar5 < 0x20) break;
      iVar1 = 0;
      for (;;) {
        iVar1 = iVar1 + 1;
          if (!(iVar1 < 0x1e)) break;
      }
    }
  } while( true );
}

