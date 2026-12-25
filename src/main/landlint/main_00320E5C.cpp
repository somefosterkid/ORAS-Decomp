//@flags: fpreg
//! 0x00320E5C sub_main_00320E5C
#include "types.h"
#include "nw_ut_LinkIter.h"
#include "main/Unk_main_g6t5032.h"
#include "InlineCopy.h"
#include "main/Unk_sub_main_0031F574.h"
extern "C" void sub_main_00320E5C(Unk_main_005DBDFC_Handle *handle, Unk_main_005DBDFC_Sub30 *sub30, char *ptr) {
  Unk_main_005DBDFC_Sub30 *sub302 = sub30;  // needed for the match
  Unk_DNode *dNode;
  s32 iVar1_s;
  dNode = sub302->m_head.m_prev;
  if (nw::ut::LinkIter<Unk_DNode>(dNode) != nw::ut::LinkIter<Unk_DNode>(&sub302->m_head)) {
    do {
      iVar1_s = sub_main_003024B4(ptr, static_cast<Unk_FontNode *>(dNode)->m_name);
      if (iVar1_s == 0) {
        handle->m_8 = 0;
        handle->m_a = 0;
        handle->m_c = 0;
        handle->m_e = 0;
        CopyBlockTo<Unk_main_005DBDFC_Handle, 1>(handle, &static_cast<Unk_FontNode *>(dNode)->m_88);
        return;
      }
      dNode = dNode->m_prev;
    } while (nw::ut::LinkIter<Unk_DNode>(dNode) != nw::ut::LinkIter<Unk_DNode>(&sub302->m_head));
  }
  Unk_main_005DBDFC_Handle *param_1_s = handle;  // needed for the match
  param_1_s->m_0 = 0;
  param_1_s->m_4 = 0;
  param_1_s->m_8 = 0;
  param_1_s->m_a = 0;
  param_1_s->m_c = 0;
  param_1_s->m_e = 0;
  return;
}
