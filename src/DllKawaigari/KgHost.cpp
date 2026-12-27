#include "DllKawaigari/KgHost.h"

//! DllKawaigari:0x0001DF7C _ZN6KgHost8SetFlag0Eiij
void KgHost::SetFlag0(s32 slot, s32 id, u32 v) {
    KgObj *o = f_DllKawaigari_00000248(m_slots[slot].m_handle, id);
    o->m_flags = (o->m_flags & 0xfe) | v;
}

//! DllKawaigari:0x0001DECC _ZN6KgHost6SetPosEiiPK4Vec3
void KgHost::SetPos(s32 slot, s32 id, const Vec3 *pos) {
    KgObj *o = f_DllKawaigari_00000248(m_slots[slot].m_handle, id);
    o->m_pos = *pos;
    o->m_flags &= 0xcf;
}

//! DllKawaigari:0x0001DE44 _ZN6KgHost8SetScaleEf
void KgHost::SetScale(f32 s) {
    KgObj *o = f_DllKawaigari_00000248(m_slots[1].m_handle, m_id);
    o->m_scaleX = s;
    o->m_scaleY = s;
    o->m_flags &= 0xcf;
}

//! DllKawaigari:0x0001DE80 _ZN6KgHost12SetFlag0PairEij
void KgHost::SetFlag0Pair(s32 group, u32 v) {
    for (s32 i = 0; i < 2; i++) {
        SetFlag0One(data_DllKawaigari_000E0FF0[group][i], v);
    }
}

void KgHost::SetFlag0One(s32 id, u32 v) {
    KgObj *o = f_DllKawaigari_00000248(m_slots[1].m_handle, id);
    o->m_flags = (o->m_flags & 0xfe) | v;
}

// differs: this/id/v land in other callee-saved registers
//! DllKawaigari:0x0001D7C8 _ZN6KgHost4PlayEiji
void KgHost::Play(s32 slot, u32 id, s32 v) {
    s32 v_c62;
    s32 slot_c34;
    KgBuf buf;
    slot_c34 = slot;
    v_c62 = v;
    f_DllKawaigari_000001F0(&buf, 0x400, m_setup.m_heap);
    f_DllKawaigari_000001F8(m_3c, v_c62, &buf);
    void *r = f_DllKawaigari_00000200(m_slots[slot_c34].m_handle, id);
    if (r != 0) {
        f_DllKawaigari_00000208(r, &buf, -1);
    }
    f_DllKawaigari_00000210(&buf);
}
