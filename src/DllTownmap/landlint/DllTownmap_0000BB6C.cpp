//! DllTownmap:0x0000BB6C sub_DllTownmap_0000BB6C
#include "types.h"
#include "DllTownmap/sub_DllTownmap_00000198.h"
#include "DllTownmap/sub_DllTownmap_00000278.h"
#include "DllTownmap/sub_DllTownmap_00000378.h"
#include "DllTownmap/sub_DllTownmap_000004A0.h"
#include "DllTownmap/sub_DllTownmap_000004C0.h"
#include "DllTownmap/sub_DllTownmap_00000780.h"
#include "DllTownmap/sub_DllTownmap_00000788.h"
#include "DllTownmap/sub_DllTownmap_000007D0.h"
#include "DllTownmap/sub_DllTownmap_000007F0.h"
#include "DllTownmap/sub_DllTownmap_00000820.h"
#include "DllTownmap/sub_DllTownmap_00000990.h"
#include "DllTownmap/sub_DllTownmap_00000998.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F5CC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes












extern "C" void sub_DllTownmap_0000BB6C(Unk_DllTownmap_vtable_0000F5CC *param_1)
{
  int iVar1;
  Unk_main_LytUtil *uVar2;
  gfl::grp::RenderTargetController *uVar3;
  
  if (param_1->m_7c != 0) {
    iVar1 = sub_DllTownmap_000004A0(param_1->m_88);
    if (iVar1 == 0) {
      Unk_main_vtable_005DCC80_Target *afret0 = sub_DllTownmap_00000780(param_1);
      iVar1 = sub_DllTownmap_00000820(afret0);
      if (iVar1 == 0) {
        sub_DllTownmap_00000198(param_1->m_88,1);
      }
    }
    sub_DllTownmap_00000990(param_1->m_a4);
    sub_DllTownmap_000004C0(param_1);
    iVar1 = sub_DllTownmap_000007D0(param_1->m_5c,0,0xc3);
    if (iVar1 != 0) {
      uVar2 = sub_DllTownmap_000007F0(param_1->m_5c);
      uVar3 = sub_DllTownmap_00000378(param_1->m_5c,0);
      iVar1 = sub_DllTownmap_00000998(uVar2,uVar3,0);
      if (iVar1 != 0) {
        sub_DllTownmap_00000278(param_1->m_5c,0,0xc3, 0);
        sub_DllTownmap_00000788(sub_DllTownmap_00000780(param_1),1);
        return;
      }
    }
  }
  return;
}

