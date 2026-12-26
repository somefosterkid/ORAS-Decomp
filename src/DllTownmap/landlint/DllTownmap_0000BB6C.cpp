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

extern "C" void sub_DllTownmap_0000BB6C(Unk_DllTownmap_vtable_0000F5CC *object)
{
  int value;
  app::util::LytUtil *lytUtil;
  gfl::grp::RenderTargetController *renderTargetController;
  
  if (object->m_7c != 0) {
    value = sub_DllTownmap_000004A0(object->m_88);
    if (value == 0) {
      Unk_main_vtable_005DCC80_Target *afret0 = sub_DllTownmap_00000780(object);
      value = sub_DllTownmap_00000820(afret0);
      if (value == 0) {
        sub_DllTownmap_00000198(object->m_88,1);
      }
    }
    sub_DllTownmap_00000990(object->m_a4);
    sub_DllTownmap_000004C0(object);
    value = sub_DllTownmap_000007D0(object->m_5c,0,0xc3);
    if (value != 0) {
      lytUtil = sub_DllTownmap_000007F0(object->m_5c);
      renderTargetController = sub_DllTownmap_00000378(object->m_5c,0);
      value = sub_DllTownmap_00000998(lytUtil,renderTargetController,0);
      if (value != 0) {
        sub_DllTownmap_00000278(object->m_5c,0,0xc3, 0);
        sub_DllTownmap_00000788(sub_DllTownmap_00000780(object),1);
        return;
      }
    }
  }
  return;
}

