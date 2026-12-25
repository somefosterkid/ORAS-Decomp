//! 0x0017991C sub_main_0017991C
#include "types.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_HookedBlock.h"
#include "main/sub_main_001799A8.h"
#include "main/Unk_main_004949C0.h"
#include "main/sub_main_0030182C.h"
static inline void free_0017991C(void *p) {
  if (p != 0) {
    Unk_HookedBlock *h = (Unk_HookedBlock *)p - 1;
    if (h->m_hook != 0) { h->m_hook(h); } else { sub_main_0030182C(h); }
  }
}
extern "C" void sub_main_0017991C(Unk_main_vtable_005DA7C0 *self, u32 size) {
  void *block;
  u32 n;
  if (self->m_14 != size) {
    block = sub_main_001799A8(self, size);
    if (block == 0) {
      { u32 f = self->m_1c; f &= ~4; self->m_1c = f; }
      block = sub_main_001799A8(self, size);
    }
    n = self->m_14;
    if (size <= self->m_14) {
      n = size;
    }
    sub_main_00300CDC(block, self->m_c, n);
    free_0017991C(self->m_c);
    self->m_c = block;
    self->m_14 = size;
  }
  return;
}
