//~ DllTownmap:0x00008354 sub_DllTownmap_00008354
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F3E0.h"
#include "DllTownmap/TownmapMenu.h"
#include "DllTownmap/TownmapViewSetup.h"
#include "DllTownmap/sub_DllTownmap_00000378.h"
#include "DllTownmap/sub_DllTownmap_00000460.h"
#include "DllTownmap/sub_DllTownmap_00000558.h"

extern "C" void sub_DllTownmap_00008354(Unk_DllTownmap_vtable_0000F3E0 *self, Unk_DllTownmap_Window *window) {
  u32 layout;
  Unk_main_vtable_005DE400 *messages;
  Unk_sub_00120D50 *filler;
  u32 i;

  self->m_6310[0].m_0 = sub_DllTownmap_00000378(window,5);
  self->m_6310[0].m_4 = 0;
  self->m_6310[0].m_5 = 1;
  self->m_6310[1].m_0 = sub_DllTownmap_00000378(window,6);
  self->m_6310[1].m_4 = 1;
  self->m_6310[1].m_5 = 1;
  filler = sub_DllTownmap_00000500(window);
  messages = sub_DllTownmap_00000460(window);
  layout = sub_DllTownmap_00000450(window);
  sub_DllTownmap_00000508(self,self->m_a8,layout,0xf,self->m_6310,2,messages,filler);
  sub_DllTownmap_00000510(self,1);
  sub_DllTownmap_00000558(self->m_5c,0,0x21f,0x13);
  sub_DllTownmap_00000558(self->m_5c,0,0x223,0x14);
  sub_DllTownmap_00000558(self->m_5c,0,0x227,0x15);
  sub_DllTownmap_00000558(self->m_5c,0,0x22c,0x16);
  i = 0;
  do {
        sub_DllTownmap_00000558(self->m_5c, 1, data_DllTownmap_0000EB14[i], 0x17);
        i += 1;
  } while (i < 5);
}
