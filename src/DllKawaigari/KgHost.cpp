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
