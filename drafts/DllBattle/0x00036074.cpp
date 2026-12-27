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

static inline void SelectStep(Btl_Seq36074 *self) {
        switch (self->m_param->Get114()) {
        case 0:
            self->m_state = 0;
            self->m_4c = 0;
            self->m_88 = 0;
            break;
        case 1:
        case 2:
            {
                self->m_state = 2;
                self->m_4c = self->m_54;
                self->m_78 = self->m_param->Get115();
                self->m_74 = 0;
                Unk_Rec16_DllBattle_000612F4 rec;
                sub_DllBattle_000612F4(self, &rec);
                self->m_54->vf6(&rec);
                break;
            }
        }
}
extern "C" void sub_DllBattle_00036074(Btl_Seq36074 *self)
{
    switch (self->m_state) {
    case 0:
        break;
    case 1:
        SelectStep(self);
        break;
    case 2:
        sub_DllBattle_0006073C(self);
        break;
    case 3:
        sub_DllBattle_00035338(self);
        break;
    case 4:
        sub_DllBattle_0005FA68(self);
        break;
    case 5:
        sub_DllBattle_00035D98(self);
        break;
    case 6:
        sub_DllBattle_00035BFC(self);
        break;
    case 7:
        sub_DllBattle_000359A4(self);
        break;
    case 8:
        sub_DllBattle_000357D0(self);
        break;
    case 9:
        sub_DllBattle_0003619C(self);
        break;
    }
}
