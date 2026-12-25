//@flags: fpreg
//! DllGift:0x000077E0 sub_DllGift_000077E0
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020780.h"
#include "Unk_main_vtable_005DE89C.h"
struct Unk_PostmanPokeData;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGift_00000260(void* a, u32 b, u32 c, u32 d);
extern "C" int * sub_DllGift_00000568(Unk_PostmanPokeData* d, u32 a, u32 b);
extern "C" undefined4 sub_DllGift_00000620(Unk_DllGts_vtable_00020780 *, Unk_main_vtable_005DE89C *);
extern "C" undefined4 sub_DllGift_00000628(int, Unk_main_vtable_005DE89C *);
extern "C" int sub_DllGift_00000630(...);
extern "C" void sub_DllGift_000077E0(Unk_DllGts_vtable_00020780 *param_1,u8 *param_2,Unk_main_vtable_005DE89C *param_3, Unk_main_vtable_005DE89C *param_4,undefined4 param_5)
{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1->m_94 != (void *)0x0) {
    sub_DllGift_00000260(param_1->m_5c,0,0xa9,1);
    piVar1 = (int *)sub_DllGift_00000568((Unk_PostmanPokeData *)(param_2 + 0x68),*(undefined4 *)(param_1->m_74 + 4),1);
    uVar2 = sub_DllGift_00000620(param_1,param_4);
    uVar2 = sub_DllGift_00000628(uVar2,param_3);
    sub_DllGift_00000630(param_1->m_94,param_5,piVar1,0,uVar2,0,0,0);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00007888. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 8))(piVar1);
      return;
    }
  }
  return;
}

