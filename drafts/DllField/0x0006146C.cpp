//@flags: fpreg
//! DllField:0x0006146C sub_DllField_0006146C
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_00107938.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(...);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000420(...);
extern "C" undefined4 sub_DllField_00000C18(...);
extern "C" undefined4 * sub_DllField_00000C20(...);
extern "C" int sub_DllField_00000C28(...);
extern "C" int sub_DllField_00001048(...);
extern "C" undefined4 sub_DllField_00001208(...);
extern "C" int sub_DllField_00001210(...);
extern "C" int sub_DllField_00001218(...);
extern "C" int sub_DllField_00001250(...);
extern "C" int sub_DllField_00003378(...);
extern "C" int sub_DllField_00003558(...);
extern undefined4 data_00107938;
extern "C" undefined4 sub_DllField_0006146C(undefined4 param_1,u8 *param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_18;
  
  uVar8 = *(uint *)(param_2 + 4) & 0xffff;
  iVar1 = sub_DllField_00001048();
  iVar1 = *(int *)(iVar1 + 0xc);
  piVar5 = *(int **)(iVar1 + 0x1c);
  iVar4 = *(int *)(*(int *)(iVar1 + 0x48) + 0x1a0);
  if (iVar4 == 0) {
      sub_DllField_00000420(0,0,0);
  }
  iVar4 = sub_DllField_00003378(*(undefined4 *)(iVar4 + 0x2c),uVar8);
  if (iVar4 == 0) {
    sub_DllField_00000330(0, 0, 0);
  }
  else {
    iVar6 = *piVar5 + 0x20400;
    uVar2 = sub_DllField_00001208(iVar6);
    sub_DllField_00001210(&uStack_18,iVar6,uVar2,0);
    iVar6 = sub_DllField_00001218(&uStack_18);
    if (iVar6 != 0) {
      sub_DllField_00000330(0, 0, 0);
      sub_DllField_00001250(&uStack_18);
      return 0;
    }
    iVar6 = sub_DllField_00003558(&uStack_18,uVar8);
    uVar7 = *(undefined4 *)(iVar1 + 0x18);
    uVar2 = sub_DllField_00000C18(uVar7);
    { Unk_DllField_vtable_00107938* made = new ((Unk_main_Heap*)(uVar2)) Unk_DllField_vtable_00107938((void*)(sub_DllField_00000C18(uVar7))); puVar3 = made ? (__typeof__(puVar3))(void*)made : 0; }
    sub_DllField_00000C28(uVar7,puVar3);
    puVar3[6] = *(undefined4 *)(iVar4 + 4);
    puVar3[7] = iVar6 + 10;
    sub_DllField_00001250(&uStack_18);
  }
  return 0;
}

