//! 0x004C4D4C sub_main_004C4D4C
#include "types.h"
#include "nw/lyt/Pane.h"
#include "main/Unk_sub_main_004C4D84.h"
#include "main/sub_main_004C6704.h"
#include "proto/sub_main_004C9138.h"

extern "C" void sub_main_004C4D4C(Vec3 *param_1, Unk_sub_main_004C4D84 *param_2, u32 param_3, s32 param_4)
{
  nw::lyt::Pane *pane = (nw::lyt::Pane *)sub_main_004C9138(sub_main_004C6704(param_2->m_5c, param_3), param_4);
  *param_1 = pane->m_translate;
}
