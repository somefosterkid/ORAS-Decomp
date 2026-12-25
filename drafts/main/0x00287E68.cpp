//! 0x00287E68 sub_main_00287E68
#include "types.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "Unk_main_vtable_005D9410.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DAA64.h"
#include "Unk_main_vtable_005DAAC8.h"
#include "Unk_main_vtable_005E1930.h"
extern "C" void *__aeabi_vec_dtor(void *, void *(*)(void *), unsigned int, unsigned int);
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(void *, void *(*)(void *), unsigned int, unsigned int);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001722D0(byte *, int);
extern "C" undefined4 sub_main_00178CB8(Unk_main_vtable_005DA320 *, Unk_main_vtable_005DAAC8 *);
extern "C" undefined4 sub_main_00219568(Unk_main_vtable_005DA320 *, int param_2);
extern "C" void sub_main_00269524(undefined4 *param_1);
extern "C" int sub_main_002695A0(undefined4 *param_1);
extern "C" void sub_main_00296564(undefined4 *param_1);
extern "C" int sub_main_002965B0(undefined4 *param_1);
extern "C" undefined4 sub_main_0052B818(Unk_main_vtable_005DA320 *, uint *param_2);
extern "C" undefined4 sub_main_0052B888(Unk_main_vtable_005DAA64 *, undefined2 *param_2);
extern "C" void sub_main_0052D2C8(Unk_main_vtable_005DAA64 *, int *param_2);
extern "C" void sub_main_0052D8F4(Unk_main_vtable_005D9410 *, undefined4 *param_2);
extern "C" void *sub_main_00287E68(Unk_main_vtable_005DAA64 *param_1,byte *param_2)
{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [24];
  uint uStack_28;
  int aiStack_24 [4];
  
  uVar1 = sub_main_001722D0(param_2,0);
  if (uVar1 == 0) {
    __aeabi_vec_ctor_nocookie_nodtor
              ((Unk_DllField_vtable_00109150 *)auStack_40,sub_main_00269524,0x28,
               (Unk_main_vtable_005E1930 *)0x1);
    sub_main_00219568((Unk_main_vtable_005DA320 *)param_1,(int)(auStack_40 + 4));
    sub_main_0052D8F4((Unk_main_vtable_005D9410 *)param_1,(undefined4 *)(auStack_40 + 0xc));
    sub_main_0052B818((Unk_main_vtable_005DA320 *)param_1,&uStack_28);
    sub_main_0052D2C8(param_1,aiStack_24);
    __aeabi_vec_dtor(auStack_40,sub_main_002695A0,0x28,1);
  }
  else {
    sub_main_00219568((Unk_main_vtable_005DA320 *)param_1,uVar1 + 4);
    sub_main_0052D8F4((Unk_main_vtable_005D9410 *)param_1,(undefined4 *)(uVar1 + 0xc));
    sub_main_0052B818((Unk_main_vtable_005DA320 *)param_1,(uint *)(uVar1 + 0x18));
    sub_main_0052D2C8(param_1,(int *)(uVar1 + 0x1c));
  }
  uVar1 = sub_main_001722D0(param_2,1);
  if (uVar1 != 0) {
    sub_main_0052B818((Unk_main_vtable_005DA320 *)param_1,(uint *)(uVar1 + 4));
    sub_main_0052B888(param_1,(undefined2 *)(uVar1 + 8));
    sub_main_0052B888(param_1,(undefined2 *)(uVar1 + 10));
    uVar2 = sub_main_00178CB8((Unk_main_vtable_005DA320 *)param_1,
                              (Unk_main_vtable_005DAAC8 *)(uVar1 + 0xc));
    return uVar2;
  }
  __aeabi_vec_ctor_nocookie_nodtor
            ((Unk_DllField_vtable_00109150 *)auStack_40,sub_main_00296564,0x2c,
             (Unk_main_vtable_005E1930 *)0x1);
  sub_main_0052B818((Unk_main_vtable_005DA320 *)param_1,(uint *)(auStack_40 + 4));
  sub_main_0052B888(param_1,(undefined2 *)(auStack_40 + 8));
  sub_main_0052B888(param_1,(undefined2 *)(auStack_40 + 10));
  sub_main_00178CB8((Unk_main_vtable_005DA320 *)param_1,
                    (Unk_main_vtable_005DAAC8 *)(auStack_40 + 0xc));
  uVar2 = __aeabi_vec_dtor(auStack_40,sub_main_002965B0,0x2c,1);
  return uVar2;
}

