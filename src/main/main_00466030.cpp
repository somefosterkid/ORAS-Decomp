//! 0x00466030 sub_main_00466030
#include "types.h"
#include "HeapNew.h"
#include "main/sub_main_0014EA9C.h"
#include "Unk_main_vtable_005E02F8.h"
#include "main/Unk_main_004949C0.h"
#include "Unk_main_0039DE78.h"
#include "main/Unk_main_00466030_Slot.h"

extern "C" void sub_main_00466030(Unk_main_00466030_Slot *ptr, u32 value, u32 value2, Unk_main_Heap *heap)
{
  Unk_main_00466030_Slot *ptr2 = ptr;  // needed for the match
  void *to;
  u8 *from;
  u8 *from2;
  if (value >= 6U || value2 >= 6U) {
    sub_main_0014EA9C(0, 0, 0);
  } else {
    from2 = ptr2[value].m_04;
    from = ptr2[value2].m_04;
    to = sub_main_0012BB4C(heap, 0xE8, 0 - heap->vf7());
    sub_main_00300CDC(to, from2, 0xE8);
    sub_main_00300CDC(from2, from, 0xE8);
    sub_main_00300CDC(from, to, 0xE8);
    sub_main_00139DA4(to);
  }
}
