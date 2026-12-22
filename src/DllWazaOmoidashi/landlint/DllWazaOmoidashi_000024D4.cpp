//! DllWazaOmoidashi:0x000024D4 sub_DllWazaOmoidashi_000024D4
#include "types.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000003E0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000418.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000420.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006B14.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000180.h"
#include "proto/sub_DllWazaOmoidashi_00000188.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000360.h"

extern "C" int sub_DllWazaOmoidashi_000003E8(void);
extern "C" void *sub_DllWazaOmoidashi_000003F0(void);
extern "C" u32 sub_DllWazaOmoidashi_000003F8(void* dev, u32 i);
extern "C" void *sub_DllWazaOmoidashi_00000400(void *, int);
extern "C" int sub_DllWazaOmoidashi_00000408(int, int, int);
extern "C" int sub_DllWazaOmoidashi_00000410(void *);


extern "C" void sub_DllWazaOmoidashi_0000212C(Unk_DllWazaOmoidashi_vtable_00006B14 *);
extern "C" int sub_DllWazaOmoidashi_00002C5C(Unk_DllWazaOmoidashi_vtable_00006B14 *);
extern "C" void sub_DllWazaOmoidashi_000024D4(Unk_DllWazaOmoidashi_vtable_00006B14 *param_1)
{
  int iVar1;
  int iVar2;
  void *uVar3;
  u32 uVar4;
  
  iVar1 = sub_DllWazaOmoidashi_00000180(param_1);
  if (iVar1 != 0) {
    sub_DllWazaOmoidashi_00002C5C(param_1);
    if ((param_1->m_74).unk_0[0x31] != 0) {
      sub_DllWazaOmoidashi_0000212C(param_1);
      iVar1 = sub_DllWazaOmoidashi_00002C5C(param_1);
      iVar2 = sub_DllWazaOmoidashi_000003E0(*(u32 *)((param_1->m_74).unk_0 + 0x24));
      if (iVar2 == 0) {
        sub_DllWazaOmoidashi_000003E8();
        uVar3 = sub_DllWazaOmoidashi_000003F0();
        uVar4 = sub_DllWazaOmoidashi_000003F8(uVar3,1);
        uVar3 = sub_DllWazaOmoidashi_00000400(uVar3,0);
        iVar2 = sub_DllWazaOmoidashi_00000408(uVar4,1,0);
        if (((iVar2 != 0) && (iVar2 = sub_DllWazaOmoidashi_00000410(uVar3), iVar2 == 0)) &&
           (iVar1 == 0)) {
          sub_DllWazaOmoidashi_00000360(0x60001,0,0xffffffff, 0);
          (param_1->m_74).unk_0[0x44] = 1;
          sub_DllWazaOmoidashi_00002C5C(param_1);
        }
      }
    }
    sub_DllWazaOmoidashi_00000418(param_1->m_5c);
    sub_DllWazaOmoidashi_00000188(param_1);
    sub_DllWazaOmoidashi_00002C5C(param_1);
    sub_DllWazaOmoidashi_00000420(*(u32 *)((param_1->m_74).unk_0 + 0x34));
    return;
  }
  return;
}

