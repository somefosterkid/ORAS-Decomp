//@flags: fpreg
//! 0x003988C8 sub_main_003988C8
#include "types.h"
#include "MathTypes.h"
#include "nw_gfx_SceneContext.h"
#include "main/Unk_SlotColors_003988C8.h"

static __forceinline Unk_SlotColor_003988C8 ToSlotColor(const Vec4 *color)
{
    nw::gfx::Color8 bytes;
    sub_main_004B2AFC(&bytes, color);
    Unk_SlotColor_003988C8 value;
    value.m_bits.r = bytes.r;
    value.m_bits.g = bytes.g;
    value.m_bits.b = bytes.b;
    value.m_bits.a = bytes.a;
    return value;
}

extern "C" void sub_main_003988C8(Unk_SlotColors_003988C8 *self, s32 index, s32 slot, const Vec4 *color)
{
    u32 word = ToSlotColor(color).m_word;
    self->m_colorTables[index][slot].m_word = word;
    s32 index_in = index;
    self->m_sources[index_in].m_colors[slot].m_word = word;
    for (s32 i = 0; i < 6; i++) {
        s32 current = self->GetSlot(index_in, i);
        if (current == slot) {
            Unk_SlotState_003988C8 *state = &self->m_states[index_in];
            state->m_slots[i] = current;
            state->m_colors[i].m_word = word;
        }
    }
}
