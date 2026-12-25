//! 0x004C4D4C sub_main_004C4D4C
#include "types.h"
#include "nw/lyt/Pane.h"
#include "main/Unk_sub_main_004C4D84.h"
#include "main/sub_main_004C6704.h"
#include "proto/sub_main_004C9138.h"

extern "C" void sub_main_004C4D4C(Vec3 *vec3, Unk_sub_main_004C4D84 *object, u32 index, s32 value)
{
  nw::lyt::Pane *pane = (nw::lyt::Pane *)sub_main_004C9138(sub_main_004C6704(object->m_5c, index), value);
  *vec3 = pane->m_translate;
}
