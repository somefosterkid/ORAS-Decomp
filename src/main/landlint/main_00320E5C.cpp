//@flags: fpreg
//! 0x00320E5C sub_main_00320E5C
#include "types.h"
#include "nw_ut_LinkIter.h"
#include "main/Unk_main_g6t5032.h"
#include "InlineCopy.h"
#include "main/Unk_sub_main_0031F574.h"
extern "C" void sub_main_00320E5C(Unk_main_005DBDFC_Handle *param_1, Unk_main_005DBDFC_Sub30 *param_2, char *param_3) {
  Unk_main_005DBDFC_Sub30 *param_2_c = param_2;
  Unk_DNode *piVar4;
  s32 iVar1_s;
  piVar4 = param_2_c->m_head.m_prev;
  if (nw::ut::LinkIter<Unk_DNode>(piVar4) != nw::ut::LinkIter<Unk_DNode>(&param_2_c->m_head)) {
    do {
      iVar1_s = sub_main_003024B4(param_3, static_cast<Unk_FontNode *>(piVar4)->m_name);
      if (iVar1_s == 0) {
        param_1->m_8 = 0;
        param_1->m_a = 0;
        param_1->m_c = 0;
        param_1->m_e = 0;
        CopyBlockTo<Unk_main_005DBDFC_Handle, 1>(param_1, &static_cast<Unk_FontNode *>(piVar4)->m_88);
        return;
      }
      piVar4 = piVar4->m_prev;
    } while (nw::ut::LinkIter<Unk_DNode>(piVar4) != nw::ut::LinkIter<Unk_DNode>(&param_2_c->m_head));
  }
  Unk_main_005DBDFC_Handle *param_1_s = param_1;
  param_1_s->m_0 = 0;
  param_1_s->m_4 = 0;
  param_1_s->m_8 = 0;
  param_1_s->m_a = 0;
  param_1_s->m_c = 0;
  param_1_s->m_e = 0;
  return;
}
