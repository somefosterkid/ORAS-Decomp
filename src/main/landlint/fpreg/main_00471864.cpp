//@flags: fpreg
//! 0x00471864 sub_main_00471864
#include "types.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_main_00470D4C.h"
#include "main/sub_main_004C7224.h"
extern "C" u32 sub_main_00471864(Unk_main_00470D4C *self)
{
  int i;
  bool b;
  b = self->m_335;
  Unk_main_00470D4C_Res *res = 0;
  if (b) {
    res = self->m_448;
  }
  if ((b && res != 0) && (i = 0, 0 < self->m_3f8)) {
    do {
      if (self->m_3fc[i] != 0) {
        if (sub_main_004C7224(self->m_448->m_8, self->m_3fc[i]) == 0) {
          return 0;
        }
        self->m_3fc[i] = 0;
      }
      i = i + 1;
    } while (i < self->m_3f8);
  }
  return 1;
}
