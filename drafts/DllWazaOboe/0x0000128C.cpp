extern char data_DllWazaOboe_0000A07C[];
extern char data_DllWazaOboe_000076FC[];
//@flags: fpreg
//! DllWazaOboe:0x0000128C sub_DllWazaOboe_0000128C
#include "types.h"
#include "Unk_main_vtable_005DD6F8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllWazaOboe_000072E4[];
extern u8 data_DllWazaOboe_00007334[];
extern "C" int sub_DllWazaOboe_00000318(...);
extern "C" undefined4 sub_DllWazaOboe_00000320(...);
extern "C" int sub_DllWazaOboe_00000328(...);
extern "C" int sub_DllWazaOboe_00000330(...);
extern "C" int sub_DllWazaOboe_00000338(...);
extern "C" int sub_DllWazaOboe_00000340(...);
extern "C" int sub_DllWazaOboe_00000348(...);
extern "C" int sub_DllWazaOboe_00000350(...);
extern "C" void sub_DllWazaOboe_0000128C(u8 *param_1)
{
  
  
  
  
  
  
  Unk_main_Heap * uVar3 = *(Unk_main_Heap **)(param_1 + 4);
  undefined4 uVar4 = *(undefined4 *)(param_1 + 0x10);
  undefined4 uStack_28 = *(undefined4 *)(param_1 + 0x14);
  Unk_main_vtable_005DD6F8 auStack_118(uVar3, 0x1e, 1);
  undefined4 uVar1 = sub_DllWazaOboe_00000320(uStack_28,uVar4,&auStack_118,0,1,0x116);
  int iVar2 = 0;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  do {
    { Unk_main_vtable_005DD6F8 auStack_a0(uVar3, *(undefined4 *)(iVar2 * 8 + data_DllWazaOboe_000076FC), 1);
    uVar1 = sub_DllWazaOboe_00000328
                      (uStack_28,uVar4,&auStack_a0,*(undefined4 *)(iVar2 * 8 + (data_DllWazaOboe_000076FC + 0x4)),1,0);
    *(undefined4 *)(param_1 + iVar2 * 4 + 0x30) = uVar1;
    sub_DllWazaOboe_00000330(uStack_28,uVar1,*(undefined4 *)(param_1 + 0x2c),0x10000);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  sub_DllWazaOboe_00000340(uStack_28,*(undefined4 *)(param_1 + 0x2c),0x10000);
  {  uVar1 = sub_DllWazaOboe_00000348
                    (uStack_28,*(undefined4 *)(param_1 + 0x2c),0x3c,data_DllWazaOboe_000072E4,0x14,0x38,data_DllWazaOboe_0000A07C,0,0,0);
   }*(undefined4 *)(param_1 + 0x24) = uVar1;
  { u8 *k1 = data_DllWazaOboe_00007334; uVar1 = sub_DllWazaOboe_00000348
                    (uStack_28,*(undefined4 *)(param_1 + 0x2c),0x3e,k1,6,0xc,data_DllWazaOboe_0000A07C,0,0,0);
   }*(undefined4 *)(param_1 + 0x28) = uVar1;
  sub_DllWazaOboe_00000350(*(undefined4 *)(param_1 + 0x24),0);
  sub_DllWazaOboe_00000350(*(undefined4 *)(param_1 + 0x28),0);
  
  return;
}

