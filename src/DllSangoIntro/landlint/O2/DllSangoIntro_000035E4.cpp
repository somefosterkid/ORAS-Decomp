//@flags: O2
//! DllSangoIntro:0x000035E4 sub_DllSangoIntro_000035E4
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_00003F30.h"
static __forceinline void SetPaneShown(Unk_DllBattle_Obj8 *set, u32 id, bool shown)
{
    sub_DllSangoIntro_00000438(set, id)->SetShown(shown);
}
static __forceinline void SetPaneAlpha(Unk_DllBattle_Obj8 *set, u32 id, u8 alpha)
{
    sub_DllSangoIntro_00000438(set, id)->m_B4 = alpha;
}
extern "C" void sub_DllSangoIntro_000035E4(Unk_DllSangoIntro_this_00003F30 *self)
{
    if (self->m_44 != 0) {
        SetPaneShown(self->m_74, 0x25, false);
        u8 alpha = 0;
        SetPaneShown(self->m_74, 0x10, true);
        SetPaneAlpha(self->m_74, 0xc, alpha);
        SetPaneShown(self->m_74, 0x13, true);
        SetPaneShown(self->m_74, 0x14, false);
        SetPaneShown(self->m_74, 0x47, false);
        if (sub_DllSangoIntro_00000440(self->m_74, 0xd) == 0) {
            sub_DllSangoIntro_00000450(self->m_74, 0xd, 0);
            sub_DllSangoIntro_00000458(self->m_74, 0xd, 1);
        }
        SetPaneShown(self->m_74, 0x59, false);
    }
}
