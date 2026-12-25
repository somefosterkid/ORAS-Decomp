#include "types.h"
#include "Vec3.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/KgPetColorFade.h"
#include "DllKawaigari/sub_DllKawaigari_00000328.h"
#include "DllKawaigari/sub_DllKawaigari_00000330.h"
#include "DllKawaigari/sub_DllKawaigari_00000338.h"
#include "DllKawaigari/sub_DllKawaigari_0001EF64.h"

extern "C" const char data_DllKawaigari_000E1530[];
extern "C" const char data_DllKawaigari_000E153C[];

//! DllKawaigari:0x0001EE04 f_DllKawaigari_0001EE04
static __forceinline s32 * Piece1(Unk_KawaigariRoot *g) { return sub_DllKawaigari_00000328(g->m_48->m_20, data_DllKawaigari_000E153C); }
u32 f_DllKawaigari_0001EE04(KgPetColorFade* a) {
    if (a->m_8 == 0) {
        return 0;
    }
    KgPetModel* h = a->m_4;
    if (!a->m_e) {
        Vec3 v;
        Vec3* pv = &v;  // needed for the match
        Unk_KawaigariRoot* g = &data_DllKawaigari_0010CD64;
        s32* p = sub_DllKawaigari_00000328(g->m_48->m_20, data_DllKawaigari_000E1530);
        u32 x = p ? *p : 0;
        s32* q = Piece1(g);
        u32 y = q ? *q : 0;
        sub_DllKawaigari_0001EF64(pv, (u16)x, (u16)y, 0);
        sub_DllKawaigari_00000338(h, (&v), 0.125f);
    } else {
        sub_DllKawaigari_00000330(h, 0, 0.125f);
    }
    return 1;
}
