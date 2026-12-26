//@flags: O2
//! 0x00316C9C sub_main_00316C9C
#include "types.h"
#include "main/Unk_00316C9C.h"

extern "C" void sub_main_00316C9C(Unk_Owner316C9C *self, f32 a, f32 b, f32 c, f32 d, f32 x, f32 y) {
  f32 a_l = a;
  Unk_Owner316C9C * self_l = self;
    Unk_Node316C9C *node = self_l->m_260->Unk_10();
    if (node != 0 && (node->m_0 & 0x40000000) == 0) {
        node = 0;
    }
    node->m_10 = d - c;
    node->m_0c = (b - a_l) / (d - c);
    node->m_14 = (b + a_l) * 0.5f;
    node->m_18 = (d + c) * 0.5f;
    node->m_04.x = x;
    node->m_04.y = y;
}
