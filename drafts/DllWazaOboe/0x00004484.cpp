//@flags: fpreg
//! DllWazaOboe:0x00004484 sub_DllWazaOboe_00004484
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_00007A08.h"
#include "Unk_main_vtable_005DD6F8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllWazaOboe_00007044[];
extern u8 data_DllWazaOboe_00007094[];
extern u8 data_DllWazaOboe_000075C4[];
extern u8 data_DllWazaOboe_0000A014[];
extern "C" int sub_DllWazaOboe_00000318(...);
extern "C" undefined4 sub_DllWazaOboe_00000320(...);
extern "C" int sub_DllWazaOboe_00000328(...);
extern "C" int sub_DllWazaOboe_00000330(...);
extern "C" int sub_DllWazaOboe_00000338(...);
extern "C" int sub_DllWazaOboe_00000340(...);
extern "C" int sub_DllWazaOboe_00000348(...);
extern "C" int sub_DllWazaOboe_00000350(...);
extern "C" void sub_DllWazaOboe_00004484(Unk_DllWazaOboe_vtable_00007A08 *param_1)
{
  
  
  
  
  
  
  Unk_main_Heap * uVar3 = *(Unk_main_Heap **)(((u8 *)param_1) + 4);
  undefined4 uVar4 = *(undefined4 *)(((u8 *)param_1) + 0x10);
  void *uStack_28 = param_1->m_14;
  Unk_main_vtable_005DD6F8 auStack_118(uVar3, 0x1e, 1);
  undefined4 uVar1 = sub_DllWazaOboe_00000320(uStack_28,uVar4,&auStack_118,0,1,0x104);
  int iVar2 = 0;
  param_1->m_2c = uVar1;
  do {
    { Unk_main_vtable_005DD6F8 auStack_a0(uVar3, *(undefined4 *)(iVar2 * 8 + data_DllWazaOboe_000075C4), 1);
    uVar1 = sub_DllWazaOboe_00000328
                      (uStack_28,uVar4,&auStack_a0,*(undefined4 *)(iVar2 * 8 + (data_DllWazaOboe_000075C4 + 0x4)),1,0);
    *(undefined4 *)(((u8 *)param_1) + iVar2 * 4 + 0x30) = uVar1;
    sub_DllWazaOboe_00000330(uStack_28,uVar1,param_1->m_2c,0x10000);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  sub_DllWazaOboe_00000340(uStack_28,param_1->m_2c,0x10000);
  {  uVar1 = sub_DllWazaOboe_00000348
                    (uStack_28,param_1->m_2c,0x3d,data_DllWazaOboe_00007044,0x14,0x38,data_DllWazaOboe_0000A014,0,0,0);
   }(*(undefined4 *)&param_1->m_24) = uVar1;
  uVar1 = sub_DllWazaOboe_00000348
                    (uStack_28,param_1->m_2c,0x3e,data_DllWazaOboe_00007094,6,0xc,data_DllWazaOboe_0000A014,0,0,0);
  (*(undefined4 *)&param_1->m_28) = uVar1;
  sub_DllWazaOboe_00000350((*(undefined4 *)&param_1->m_24),0);
  sub_DllWazaOboe_00000350((*(undefined4 *)&param_1->m_28),0);
  
  return;
}

