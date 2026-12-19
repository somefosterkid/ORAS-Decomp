//! DllField:0x000AE6E4 sub_DllField_000AE6E4
#include "types.h"
#include "DllField/sub_DllField_00003A60.h"
#include "DllField/sub_DllField_00003B18.h"
#include "DllField/sub_DllField_00004B38.h"
#include "DllField/Unk_DllField_flow_00072EE4_A0.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" void sub_DllField_00072460(Unk_DllField_vtable_0010A998 *);
extern "C" void sub_DllField_000724F4(Unk_DllField_vtable_0010A998 *);
extern "C" void sub_DllField_0007295C(Unk_DllField_vtable_0010A998 *, int param_2, Unk_main_vtable_005DE89C *, Unk_main_vtable_005DE89C *);
extern "C" void sub_DllField_000729F0(Unk_DllField_vtable_0010A998 *);
extern "C" void sub_DllField_00072B30(Unk_DllField_vtable_0010A998 *);
extern "C" u32 sub_DllField_00072D98(Unk_DllField_vtable_0010A998 *, int param_2);
extern "C" void sub_DllField_00072F8C(Unk_DllField_flow_00072EE4_A0 *);
extern "C" u32 sub_DllField_000AE6E4(Unk_DllField_vtable_0010A998 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  Unk_DllField_flow_00072EE4_A0 *pUVar3;
  
  uVar1 = param_1->m_1b4;
  if (uVar1 == 1) {
    param_1->vf4(0);
    uVar2 = sub_DllField_00072D98(param_1,0);
    return uVar2;
  }
  if (uVar1 == 2) {
    param_1->vf4(0);
    uVar2 = sub_DllField_00072D98(param_1,1);
    return uVar2;
  }
  if (uVar1 == 3) {
    param_1->vf4(0);
    uVar2 = sub_DllField_00072D98(param_1,2);
    return uVar2;
  }
  if (uVar1 == 4) {
    param_1->vf4(0);
    uVar2 = sub_DllField_00072D98(param_1,3);
    return uVar2;
  }
  if (uVar1 == 10) {
    param_1->vf4(0);
    sub_DllField_00072B30(param_1);
    sub_DllField_000729F0(param_1);
    sub_DllField_00003A60(param_1->m_110);
  }
  else if (uVar1 == 0xb) {
    param_1->vf4(0);
    sub_DllField_00004B38(param_1->m_110);
    sub_DllField_00003B18(param_1->m_c0);
    sub_DllField_0007295C
              (param_1,0,(Unk_main_vtable_005DE89C *)(0x14),(Unk_main_vtable_005DE89C *)0x0);
    sub_DllField_0007295C
              (param_1,0,(Unk_main_vtable_005DE89C *)0x12,(Unk_main_vtable_005DE89C *)0x0);
    pUVar3 = param_1->m_134;
    if ((pUVar3 != (Unk_DllField_flow_00072EE4_A0 *)0x0) && (pUVar3[1].m_pad0[0] == 0)) {
      sub_DllField_00072F8C(pUVar3);
    }
    sub_DllField_000724F4(param_1);
  }
  else if (uVar1 == 0xc) {
    param_1->vf4(0);
    sub_DllField_00072460(param_1);
  }
  else if (uVar1 == 0x11) {
    param_1->vf4(0);
  }
  return 0;
}

