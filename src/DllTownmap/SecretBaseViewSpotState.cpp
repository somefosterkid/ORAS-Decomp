//@flags: O2
//~ DllTownmap:0x00005A20 sub_DllTownmap_00005A20
#include "types.h"

#include "DllTownmap/Unk_DllTownmap_vtable_0000F340.h"

extern "C" u32 sub_DllTownmap_00005A20(Unk_DllTownmap_vtable_0000F340 *self, int id)
{
  u32 i;
  u32 result;

  result = 0;
  for (i = 0; i < self->m_590; i = i + 1) {
      if (self->m_spots[i].m_00 == id) {
        if (self->m_spots[i].m_0a == 1) {
          return 2;
        }
        result = 1;
      }
  }
  return result;
}
