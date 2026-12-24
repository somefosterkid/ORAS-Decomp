//! 0x003665DC sub_main_003665DC
#include "types.h"
#include "main/sub_main_0019BFA8.h"
#include "main/sub_main_003F6194.h"
#include "main/sub_main_003F65CC.h"
#include "main/sub_main_003F92AC.h"
#include "main/Unk_main_struct_003665DC.h"
#include "main/Unk_main_struct_003665DC_0.h"
#include "main/Unk_main_struct_0036634C_0_C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" u32 sub_main_003665DC(Unk_main_struct_003665DC *param_1) {
  bool bVar1;
  u32 uVar2;
  Unk_main_struct_0036634C_0_C *iVar3;
  
  switch (param_1->m_4) {
  case 0:
      {
    bVar1 = sub_main_003F92AC(param_1->m_0->m_c);
    if (bVar1) {
      if (param_1->m_8 != 0x14) {
        uVar2 = 0;
        iVar3 = param_1->m_0->m_c;
        do {
          sub_main_003F65CC(iVar3->m_8b4,iVar3,uVar2 & 0xff);
          sub_main_003F6194(iVar3->m_8b4,iVar3,1,uVar2 & 0xff);
          uVar2 = uVar2 + 1;
        } while (uVar2 < 2);
        uVar2 = param_1->m_8;
        if (uVar2 != 0 && uVar2 != 0x14) {
          sub_main_0019BFA8(param_1->m_0,uVar2 & 0xff);
          param_1->m_4 = (param_1->m_4 + 1);
            break;
        }
      }
      return 1;
    }
      }
      break;
  case 1:
      {
    if (((u32)param_1->m_0->m_26 == param_1->m_8)) {
    param_1->m_0->m_26 = 0x14;
    return 1;
  }
      }
      break;
  }
  return 0;
}

