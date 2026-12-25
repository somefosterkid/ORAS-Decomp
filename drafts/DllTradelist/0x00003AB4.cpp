//! DllTradelist:0x00003AB4 sub_DllTradelist_00003AB4
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
#include "DllTradelist/Unk_DllTradelist_this_00006F2C.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000280(int, int);
extern "C" int sub_DllTradelist_000002A8(int, int);
extern "C" undefined4 sub_DllTradelist_000002C0(int, int);
extern "C" int sub_DllTradelist_000002C8(...);
extern "C" int sub_DllTradelist_00000358(...);
extern "C" void sub_DllTradelist_00005F74(...);
extern "C" void sub_DllTradelist_00006E6C(int, Unk_main_vtable_005DE89C *);
extern "C" void sub_DllTradelist_00006F2C(...);
extern "C" void sub_DllTradelist_00007608(int, Unk_main_vtable_005DE89C *);
extern "C" int sub_DllTradelist_00007680(int, int, int);
extern int data_00002734;
extern int data_0000C010;
extern "C" undefined4 sub_DllTradelist_00003AB4(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)(param_1 + 0x2730);
  iVar1 = *(int *)(*piVar3 + 0x10e4);
  if ((iVar1 != 0) && (*(int *)(*piVar3 + 0x10ec) == 3)) {
    sub_DllTradelist_00000358(iVar1,0,1,param_4,param_4);
  }
  sub_DllTradelist_00007680(*piVar3,3,0);
  iVar1 = *(int *)(*piVar3 + 0x10e8);
  if ((iVar1 != 0) && (*(int *)(*piVar3 + 0x10f0) == 3)) {
    sub_DllTradelist_00000358(iVar1,0,1);
  }
  sub_DllTradelist_00007680(*piVar3,4,0);
  sub_DllTradelist_00007608(*piVar3,(Unk_main_vtable_005DE89C *)0x0);
  sub_DllTradelist_00007680(*piVar3,5,0);
  sub_DllTradelist_00007680(*piVar3,6,1);
  sub_DllTradelist_00007680(*piVar3,7,1);
  sub_DllTradelist_00006F2C((Unk_DllTradelist_this_00006F2C *)*piVar3,4);
  piVar4 = (int *)(((u8 *)param_1 + 0x2734));
  sub_DllTradelist_00005F74
            ((Unk_DllTownmap_vtable_0000F4B4 *)*piVar3,0x60,
             *(Unk_main_vtable_005DE89C **)(*piVar4 + 0xdc0),(Unk_main_vtable_005DE89C *)0x1,0);
  sub_DllTradelist_00005F74
            ((Unk_DllTownmap_vtable_0000F4B4 *)*piVar3,0x61,
             *(Unk_main_vtable_005DE89C **)(*piVar4 + 0xdc4),(Unk_main_vtable_005DE89C *)0x1,0);
  sub_DllTradelist_00006E6C(*piVar3,*(Unk_main_vtable_005DE89C **)(*piVar4 + 0xdc0));
  *(undefined4 *)(*piVar3 + 0x10dc) = 0;
  iVar1 = *piVar3;
  uVar2 = sub_DllTradelist_000002C0(iVar1,1);
  sub_DllTradelist_000002C8(*(undefined4 *)(iVar1 + 0x12e4),uVar2,data_0000C010);
  *(u8 * *)(*piVar3 + 0xe8) = param_1;
  sub_DllTradelist_00000280(*piVar3,1);
  sub_DllTradelist_000002A8(*(undefined4 *)(*piVar3 + 0x12d0),1);
  *(undefined1 *)(*piVar3 + 0x12d4) = 1;
  return 0x22;
}

