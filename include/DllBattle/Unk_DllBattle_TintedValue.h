#ifndef G6_UNK_DLLBATTLE_TINTEDVALUE_H
#define G6_UNK_DLLBATTLE_TINTEDVALUE_H
#include "types.h"
#include "nw/lyt/Material.h"
// g6t900: DllBattle 0x0002B174: the value object at owner +0x30 (+0x48 the shown value as a float, +0x4c kept),
// and the draw state import 0x528 returns for it (+0x10 its RGBA tint, written as one word).
struct Unk_DllBattle_TintedValue {
    u8 m_pad0[0x48];
    f32 m_value;    // +0x48
    u32 m_4c;
};
struct Unk_DllBattle_TintState {
    u8 m_pad0[0x10];
    nw::lyt::ColorRgba m_color;    // +0x10
};
struct Unk_DllBattle_TintedValueOwner {
    u8 m_pad0[0x30];
    Unk_DllBattle_TintedValue *m_30;
};
#endif
