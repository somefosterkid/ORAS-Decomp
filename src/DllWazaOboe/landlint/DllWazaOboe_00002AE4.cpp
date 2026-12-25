//! DllWazaOboe:0x00002AE4 sub_DllWazaOboe_00002AE4
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_000079AC.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "Unk_main_vtable_005DED90.h"
#include "DllWazaOboe/sub_DllWazaOboe_000005E0.h"
#include "DllWazaOboe/sub_DllWazaOboe_000005E8.h"
#include "DllWazaOboe/sub_DllWazaOboe_000005F0.h"
#include "DllWazaOboe/sub_DllWazaOboe_000005F8.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000600.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000608.h"
extern "C" void sub_DllWazaOboe_00002AE4(Unk_DllWazaOboe_vtable_000079AC *self, u32 a1, Unk_main_vtable_005E0EF0 *model)
{
  Unk_main_vtable_005DED90 *motion;
  sub_DllWazaOboe_000005E0(model);
  if ((motion = model->m_20) != 0) {
    motion->m_140 = motion->m_140 | 0x10;
  }
  const f32 kScale = 1.13999999f;
  f32 zero = 0.0f;
  model->m_228.x = zero;
  model->m_228.y = zero;
  model->m_228.z = zero;
  f32 value = kScale;  // needed for the match
  model->m_337 = 1;
  sub_DllWazaOboe_000005E8(model, 0, 0);
  sub_DllWazaOboe_000005F0(model);
  model->m_24c.x = value;
  model->m_24c.y = value;
  model->m_24c.z = value;
  model->m_337 = 1;
  sub_DllWazaOboe_000005F8(model);
  u8 *at_9 = &model->m_3f5; *at_9 = 0;
  sub_DllWazaOboe_00000600(0.5f, model);
  sub_DllWazaOboe_00000608(&self->m_30, model);
}
