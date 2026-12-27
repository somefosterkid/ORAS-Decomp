//@flags: O2
//! 0x00316C9C sub_main_00316C9C
#include "types.h"
#include "main/Unk_00316C9C.h"

extern "C" void sub_main_00316C9C(Unk_Owner316C9C *self, f32 a, f32 b, f32 c, f32 d, f32 x, f32 y) {
    b = b;
    f32 value = a;
    Unk_Node316C9C *node = self->m_260->Unk_10();
    if (node != 0 && (node->m_0 & 0x40000000) == 0) {
        node = 0;
    }
    value = value;
    f32 h6 = d - c;
    f32 h7 = b - value;
    f32 h3 = (h7) / (d - c);
    node->m_10 = h6;
    node->m_0c = h3;
    f32 h2 = d + c;
    f32 h5 = b + value;
    f32 h1 = 0.5f;
    f32 h0 = h5;  // needed for the match
    node->m_14 = (h0) * h1;
    f32 h4 = (h2) * h1;
    node->m_18 = h4;
    node->m_04.x = x;
    node->m_04.y = y;
}
