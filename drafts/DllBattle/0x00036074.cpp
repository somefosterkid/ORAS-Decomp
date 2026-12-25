//! DllBattle:0x00036074 sub_DllBattle_00036074
#include "types.h"
#include "DllBattle/Btl_Seq36074.h"

extern "C" void sub_DllBattle_000612F4(Btl_Seq36074 *, Unk_Rec16_DllBattle_000612F4 *);
extern "C" void sub_DllBattle_0006073C(Btl_Seq36074 *);
extern "C" void sub_DllBattle_00035338(Btl_Seq36074 *);
extern "C" void sub_DllBattle_0005FA68(Btl_Seq36074 *);
extern "C" void sub_DllBattle_00035D98(Btl_Seq36074 *);
extern "C" void sub_DllBattle_00035BFC(Btl_Seq36074 *);
extern "C" void sub_DllBattle_000359A4(Btl_Seq36074 *);
extern "C" void sub_DllBattle_000357D0(Btl_Seq36074 *);
extern "C" void sub_DllBattle_0003619C(Btl_Seq36074 *);

extern "C" void sub_DllBattle_00036074(Btl_Seq36074 *self)
{
    Btl_Seq36074 * self_c = self;
    switch (self_c->m_state) {
    case 0:
        break;
    case 1:
        Btl_Seq36074 * self_c_c = self_c;
        switch (self_c_c->m_param->m_mode) {
        case 0:
            self_c_c->m_state = 0;
            self_c_c->m_4c = 0;
            self_c_c->m_88 = 0;
            break;
        case 1:
        case 2:
            {
                int const &c0 = 2; self_c_c->m_state = c0;
                self_c_c->m_4c = self_c_c->m_54;
                self_c_c->m_78 = self_c_c->m_param->m_115;
                self_c_c->m_74 = 0;
                Unk_Rec16_DllBattle_000612F4 rec;
                sub_DllBattle_000612F4(self_c_c, &rec);
                self_c_c->m_54->vf6(&rec);
                break;
            }
        }
        break;
    case 2:
        sub_DllBattle_0006073C(self_c);
        break;
    case 3:
        sub_DllBattle_00035338(self_c);
        break;
    case 4:
        sub_DllBattle_0005FA68(self_c);
        break;
    case 5:
        sub_DllBattle_00035D98(self_c);
        break;
    case 6:
        sub_DllBattle_00035BFC(self_c);
        break;
    case 7:
        sub_DllBattle_000359A4(self_c);
        break;
    case 8:
        sub_DllBattle_000357D0(self_c);
        break;
    case 9:
        sub_DllBattle_0003619C(self_c);
        break;
    }
}
