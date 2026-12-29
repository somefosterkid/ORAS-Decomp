// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00399C70.cpp
// file: src/main/unsorted/sub_00399C70__0x00399C70.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "main/upstream/sub_00399C70_classes.h"

//! 0x00399C70 sub_00399C70
static Unk_Layer* LayerOf(Unk_State_sub_00399C70* state, u32 layer) { return &state->m_layers[layer]; }

static Unk_Entry_sub_00399C70* PartOf(Unk_Group* group, u32 part) { return &group->m_parts[part]; }

extern "C" void sub_00399C70(Unk_State_sub_00399C70* state, u32 layer, u32 group, u32 part, u8 value) {
    Unk_Entry_sub_00399C70* entry = PartOf(&(LayerOf(state, layer))->m_groups[group], part);
    entry->m_green = value;
    entry->m_flags |= 2;
}

