//@flags: O2
//! 0x001769FC sub_main_001769FC
#include "types.h"
#include "Unk_OffsetPack.h"
#include "Unk_Tagged.h"
#include "Unk_TypedBlock.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_TypedBlock * sub_main_0017CECC(...);
extern "C" void *sub_main_0017CF60(Unk_Tagged *);
extern "C" uint sub_main_0017CF8C(Unk_TypedBlock *);
extern "C" Unk_TypedBlock *sub_main_0017CFB0(Unk_TypedBlock *);
extern "C" bool sub_main_001769FC(u8 *param_1,Unk_main_vtable_005DF63C *param_2,undefined4 *param_3)
{
  Unk_TypedBlock *pUVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  pUVar1 = sub_main_0017CECC(*(Unk_OffsetPack **)(param_1 + 0x3c),(uint)param_2);
  uVar4 = 0;
  if (pUVar1 != (Unk_TypedBlock *)0x0) {
    uVar2 = sub_main_0017CF8C(pUVar1);
    if (uVar2 == 0) {
      pUVar1 = sub_main_0017CFB0(pUVar1);
      *param_3 = *(undefined4 *)(pUVar1 + 1);
      uVar2 = pUVar1->m_04;
      if (uVar2 != 0xffffffff) {
        uVar2 = uVar2 + 8;
      }
      param_3[1] = uVar2;
    }
    else if (uVar2 == 1) {
      pvVar3 = sub_main_0017CF60((Unk_Tagged *)pUVar1);
      ((void * *)param_3)[2] = pvVar3;
    }
    else if (uVar2 == 2) {
      return 0;
    }
    uVar4 = 1;
  }
  return uVar4;
}

