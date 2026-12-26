//! DllKawaigari:0x0004130C sub_DllKawaigari_0004130C
#include "types.h"
#include "Vec3.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/KgHost.h"
#include "DllKawaigari/KgAnimArgs.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E2118.h"
#include "DllKawaigari/sub_DllKawaigari_00000328.h"
#include "DllKawaigari/sub_DllKawaigari_0001DF04.h"
#include "DllKawaigari/sub_DllKawaigari_0001DECC.h"

static inline s32 GetInt(KgParam *lyt, const char *name)
{
    const s32 *p = sub_DllKawaigari_00000328(lyt, name);
    return p != 0 ? *p : 0;
}
extern "C" u32 sub_DllKawaigari_0004130C(Unk_DllKawaigari_vtable_000E2118 *self, KgAnimArgs *args)
{
    Unk_DllKawaigari_vtable_000E2118 *self2 = self;  // needed for the match
    s32 idx = args->m_4;
    if (idx >= 0) {
        Unk_KawaigariRoot *g = &data_DllKawaigari_0010CD64;
        s32 on = args->m_8;
        s32 on2 = on;  // needed for the match
        sub_DllKawaigari_0001DF04(g->m_48->m_2c, (int) idx, on2 != 0);
        if (on != 0) {
            KgParam *lyt = self2->m_44;
            f32 y = (f32) (0x78 - GetInt(lyt, "p_TouchY"));
            Vec3Init pos((f32) (GetInt(lyt, "p_TouchX") - 0xa0), y, 0.0f);
            s32 idx2 = idx;  // needed for the match
            sub_DllKawaigari_0001DECC(g->m_48->m_2c, 0, data_DllKawaigari_000E0F40[idx2].m_id, &pos);
        }
    }
    return 1;
}
