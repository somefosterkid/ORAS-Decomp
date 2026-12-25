//! DllSangoZukan:0x0002A808 sub_DllSangoZukan_0002A808
#include "DllSangoZukan/Unk_DllSangoZukan_29CF4.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004E0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004E8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004F0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000FF0.h"

extern "C" void sub_DllSangoZukan_0002A808(Unk_DllSangoZukan_29CF4 *self, f32 *pos, u32 a2)
{
  Unk_DllSangoZukan_29CF4 *self2 = self;  // needed for the match
  void *table;
  s32 id;
  f32 v[2];
  table = sub_DllSangoZukan_000004E0(self2->m_1c);
  id = sub_DllSangoZukan_000004E8(self2->m_1c,0);
  table = sub_DllSangoZukan_000004F0(table,id);
  sub_DllSangoZukan_00000FF0(self2->m_40,&v[0],&v[1],a2,table);
  pos[0] = v[0] * 400.0 - 200.0;
  pos[1] = 120.0 - v[1] * 240.0;
}
