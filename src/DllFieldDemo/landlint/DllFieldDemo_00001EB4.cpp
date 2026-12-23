//! DllFieldDemo:0x00001EB4 sub_DllFieldDemo_00001EB4
#include "types.h"
#include "DllFieldDemo/Unk_DllFieldDemo_Holder_14.h"
#include "DllFieldDemo/Unk_DllFieldDemo_Holder_14_0.h"
#include "DllFieldDemo/Unk_DllFieldDemo_Holder_14_0_14.h"
#include "DllFieldDemo/Unk_DllFieldDemo_Holder_14_0_14_C.h"
#include "DllFieldDemo/sub_DllFieldDemo_00000590.h"
#include "DllFieldDemo/Unk_DllFieldDemo_vtable_0000318C.h"
struct Unk_DllFieldDemo_Holder_14_0_14_C;
struct Unk_DllFieldDemo_Holder_14_0;
struct Unk_DllFieldDemo_Holder_14_0_14;
struct Unk_main_vtable_005DCC80_Target;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" Unk_DllFieldDemo_Holder_14_0_14_C *sub_DllFieldDemo_000003E8(void *);

extern "C" int sub_DllFieldDemo_000012EC(void *);
extern "C" void sub_DllFieldDemo_00001EB4(Unk_DllFieldDemo_vtable_0000318C *param_1) {
  Unk_DllFieldDemo_Holder_14 *piVar1;
  Unk_DllFieldDemo_Holder_14_0_14_C *iVar2;
  Unk_DllFieldDemo_Holder_14_0 *iVar3;
  
  piVar1 = (Unk_DllFieldDemo_Holder_14 *)((int *)(param_1->m_24->m_14));
  if (piVar1 != 0) {
    iVar3 = piVar1->m_0;
    iVar2 = (Unk_DllFieldDemo_Holder_14_0_14_C *)sub_DllFieldDemo_000003E8(iVar3->m_14);
    if ((iVar2 != 0) && (iVar3->m_98 == 0)) {
      iVar2 = iVar3->m_14->m_c;
      if (iVar2->m_26d == '\0') {
        if (iVar2->m_26e != '\0') {
          sub_DllFieldDemo_00000590(iVar3->m_8,iVar3->m_4,0);
        }
        sub_DllFieldDemo_000012EC(iVar3);
        return;
      }
      sub_DllFieldDemo_000012EC(iVar3);
      if (iVar3->m_14->m_c->m_26e != '\0') {
        sub_DllFieldDemo_00000590(iVar3->m_8,iVar3->m_4,0);
        return;
      }
    }
  }
  return;
}

