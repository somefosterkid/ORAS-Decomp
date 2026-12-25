//@flags: fpreg
//! DllKawaigari:0x000411C0 sub_DllKawaigari_000411C0
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/KgHost.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E2118.h"
#include "DllKawaigari/sub_DllKawaigari_00000328.h"
static inline s32 GetInt(KgParam *lyt, const char *name)
{
    const s32 *p = sub_DllKawaigari_00000328(lyt, name);
    return p != 0 ? *p : 0;
}
extern "C" u32 sub_DllKawaigari_000411C0(Unk_DllKawaigari_vtable_000E2118 *self, Unk_KawaigariMsg *msg)
{
    s32 idx = msg->m_4;
    if (idx < 0) return 1;
    bool changed = false;
    s32 tc1 = data_DllKawaigari_0010CD64.m_40;
    if (idx != tc1) {
        data_DllKawaigari_0010CD64.m_48->m_2c->SetEntry(tc1, false);
        changed = true;
        data_DllKawaigari_0010CD64.m_40 = idx;
    }
    s32 on = msg->m_8;
    s32 v_h = data_DllKawaigari_0010CD64.m_44; if (on != v_h || changed) {
        data_DllKawaigari_0010CD64.m_48->m_2c->SetEntry(idx, on != 0);
        data_DllKawaigari_0010CD64.m_44 = on;
    }
    KgParam *lyt = self->m_44;
    f32 y = (f32)(0x78 - GetInt(lyt, "p_TouchY"));
    Vec3Init pos((f32)(GetInt(lyt, "p_TouchX") - 0xa0), y, 0.0f);
    data_DllKawaigari_0010CD64.m_48->m_2c->SetPos(0, data_DllKawaigari_000E0F40[idx].m_id, &pos);
    return 1;
}
