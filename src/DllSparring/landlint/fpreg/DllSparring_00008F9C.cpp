//@flags: fpreg
#include "DllSparring/Unk_SparringScene.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"
#include "Unk_Chunk3CC7F4.h"
#include "DllSparring/sub_DllSparring_00008F9C.h"

void sub_00361410(Unk_main_LytHolder* h, u32 a, u32 b, u32 c, u32 d);
s32 sub_004C6710(Unk_main_LytHolder* h, u32 a, u32 b);
extern "C" u32 data_DllSparring_0001855C[];

static inline void G6H_8F9C_506(Unk_SparringView* v, u32 z, u32 slot);
//! DllSparring:0x00008F9C sub_DllSparring_00008F9C
extern "C" void sub_DllSparring_00008F9C(Unk_SparringScene* o, u32 side, u32 slot, s8 alt, u8 flag, const Unk_main_V3* pos, s32 w) {
    Unk_SparringSlotRow* r = &o->m_sides[side].m_rows[slot];
    u32 z = 0;
    float fw = (float)w;
    r->m_00 = 1;
    r->m_04 = z;
    r->m_08 = alt;
    r->m_09 = flag;
    r->m_0c = *pos;
    r->m_18 = fw;
    r->m_1c = 0.0f;
    r->m_20 = 32.0f / fw;
    r->m_24 = z;
    sub_0044FC88(0x1000F7, z, -1, z);
    Unk_SparringView* v = o->m_view;
    sub_00363334(v->m_lyt, 0, slot + 0x80, z);
    sub_00363334(v->m_lyt, 0, slot + 0xA0, z);
    sub_00361410(v->m_lyt, 0, (alt != 0 ? 0x98 : 0x78) + slot, 1, 1);
    v = o->m_view;
    u16 a_31 = z;
    G6H_8F9C_506(v, a_31, slot);
}
static inline void G6H_8F9C_506(Unk_SparringView* v, u32 z, u32 slot) { if (sub_004C6710(v->m_lyt, z, data_DllSparring_0001855C[slot]) != 0) {
          sub_00361A10(v->m_lyt, 0, data_DllSparring_0001855C[slot], z);
    } }

