//! 0x004CDE90 sub_main_004CDE90
#include "types.h"
struct Item { u8 m_00[0x18]; };
struct Rec { u8 m_00[0x154]; };
struct Entry { u8 m_00[2]; u8 flag; u8 m_03[0x15]; };
struct Group { u8 m_00[0xE8]; Entry e[4]; u8 m_148[0xC]; };
struct Obj { u8 m_00[0x30]; Group *groups; };
static inline const Group *get(const Obj *o, s32 i) { return &o->groups[i]; }
static inline u8 getFlag(const Group *g, s32 j) { return g->e[j].flag; }
extern "C" u8 sub_main_004CDE90(Obj *o, s32 i, s32 j) {
    return getFlag(get(o, i), j);
}
