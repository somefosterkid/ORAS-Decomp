//! DllBag:0x000066EC sub_DllBag_000066EC
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/Unk_DllBag_vtable_00015CC8.h"
#include "DllBag/sub_DllBag_00000218.h"
#include "DllBag/sub_DllBag_00000240.h"
#include "DllBag/sub_DllBag_00002930.h"
#include "proto/sub_DllBag_00000268.h"
#include "proto/sub_DllBag_000004C0.h"
#include "proto/sub_DllBag_00009DD0.h"
extern "C" s32 sub_DllBag_000066EC(Unk_DllBag_vtable_00015C68 *self)
{
  s32 uVar1;
  int iVar2;
  Unk_DllBag_MainSystemView *view = self->m_58;
  if (view->m_4->m_24->m_88 == 0) {
    uVar1 = sub_DllBag_00000240(view->m_14);
    switch(uVar1) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 9:
    case 10:
      { return 7; }
    case 7:
      { sub_DllBag_00002930(self,1); uVar1 = sub_DllBag_00009DD0(self); return uVar1; }
    case 8:
      sub_DllBag_00000218(0, 0, 0);
      return 7;
    }
  }
  Unk_DllBag_MainSystemPanels *panels = view->m_4;
  panels->m_24->vf8();
  switch(panels->m_24->m_88) {
  default:
    iVar2 = sub_DllBag_000004C0(panels->m_c,0x80,0);
    if (iVar2 != 0) {
      sub_DllBag_00000268(0x60001,0,0xffffffff, 0);
      sub_DllBag_00002930(self,1);
      uVar1 = sub_DllBag_00009DD0(self);
      return uVar1;
    }
    iVar2 = sub_DllBag_000004C0(panels->m_c,0x20,0);
    if (iVar2 == 0) {
      return 7;
    }
    sub_DllBag_00002930(self,0);
    uVar1 = sub_DllBag_00009DD0(self);
    return uVar1;
  case 1:
  case 2:
  case 4:
  case 5:
    return 7;
  case 3:
    { sub_DllBag_00002930(self,0); uVar1 = sub_DllBag_00009DD0(self); return uVar1; }
  }
}
