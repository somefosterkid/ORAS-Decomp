//! DllLiveCup:0x00007D94 sub_DllLiveCup_00007D94
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000580(int, int);
extern "C" int sub_DllLiveCup_000005C8(int, int);
extern "C" int sub_DllLiveCup_000005D0(...);
extern "C" undefined4 sub_DllLiveCup_000006D8(void);
extern "C" int sub_DllLiveCup_000006E0(int, int, int);
extern "C" undefined4 sub_DllLiveCup_000006E8(int);
extern "C" int sub_DllLiveCup_000006F0(int, int, int);
extern "C" int sub_DllLiveCup_000006F8(int);
extern "C" int sub_DllLiveCup_00000700(int, s32);
extern "C" undefined4 sub_DllLiveCup_00000708(int);
extern "C" undefined4 sub_DllLiveCup_00000710(int, int);
extern "C" int sub_DllLiveCup_00000718(int, int, int);
extern "C" int sub_DllLiveCup_00000720(int, undefined2 *);
extern "C" int sub_DllLiveCup_00000728(int, s32, int);
extern "C" void sub_DllLiveCup_00005654(Unk_DllHologramMail_vtable_0000F0F4 *, int, s32);
static void sub_DllLiveCup_00007D94_body(u8 *param_1, s32 k0) {
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  iVar1 = **(int **)(param_1 + 8);
  iVar4 = iVar1 + 0x171bc;
  iVar2 = sub_DllLiveCup_000006F8(*(undefined4 *)(param_1 + 0x24));
  if (iVar2 != 0) {
    uVar3 = sub_DllLiveCup_000006D8();
    iVar2 = sub_DllLiveCup_000006E0(*(undefined4 *)(param_1 + 0x24),uVar3, 0);
    if (iVar2 != 0) {
      uVar3 = sub_DllLiveCup_000006E8(iVar1 + 0x129a0);
      iVar1 = sub_DllLiveCup_000006F0(*(undefined4 *)(param_1 + 0x24),uVar3, 0);
      if (iVar1 != 0) {
        iVar1 = sub_DllLiveCup_00000700(iVar4,k0);
        if (iVar1 != 0) {
          iVar1 = sub_DllLiveCup_000005C8(iVar1,0x1c);
          iVar2 = sub_DllLiveCup_000005C8(*(undefined4 *)(param_1 + 0x24),0x1c);
          if (iVar1 == iVar2) {
            uVar3 = sub_DllLiveCup_00000708(*(undefined4 *)(param_1 + 4));
            uVar3 = sub_DllLiveCup_00000710(uVar3,0);
            iVar1 = sub_DllLiveCup_00000718(uVar3,0x10,0);
            if ((iVar1 == 0) || (iVar1 = sub_DllLiveCup_00000718(uVar3,8,0), iVar1 == 0)) {
              iVar1 = *(int *)(param_1 + 0x10);
              *(undefined1 *)(iVar1 + 0xb8) = 0;
              sub_DllLiveCup_00000580(*(undefined4 *)(iVar1 + 0xb4),0);
              sub_DllLiveCup_00005654(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x50),5,k0)
              ;
              *(undefined4 *)(param_1 + 0x34) = k0;
              return;
            }
          }
        }
        sub_DllLiveCup_000005D0(**(int **)(param_1 + 8) + 0x171bc,k0);
        **(undefined1 **)(param_1 + 0x18) = k0;
        uStack_20 = sub_DllLiveCup_000005C8(*(undefined4 *)(param_1 + 0x24),0x1c);
        uStack_1c = 0;
        uStack_1e = 0;
        uStack_1a = 0;
        sub_DllLiveCup_00000720(iVar4,&uStack_20);
        sub_DllLiveCup_00000728(iVar4,k0,*(undefined4 *)(param_1 + 0x24));
        *(undefined4 *)(param_1 + 0x34) = 2;
        return;
      }
    }
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(iVar1 + 0xb8) = 0;
  sub_DllLiveCup_00000580(*(undefined4 *)(iVar1 + 0xb4),0);
  sub_DllLiveCup_00005654(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x50),4,k0);
  *(undefined4 *)(param_1 + 0x34) = k0;
  return;
}

extern "C" void sub_DllLiveCup_00007D94(u8 *param_1) {
    sub_DllLiveCup_00007D94_body(param_1, 1);
}

