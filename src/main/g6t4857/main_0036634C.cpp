//@flags: fpreg
//! 0x0036634C sub_main_0036634C
#include "types.h"
#include "main/Unk_main_FieldEntrance_0036634C.h"
#include "main/sub_main_0019BF88.h"
#include "main/sub_main_0019BF90.h"
extern "C" u32 sub_main_0036634C(Unk_main_FieldEntrance_0036634C *self) {
    Unk_main_003F8154_Part *effects = self->m_0->m_c->ptr_8b4->m_36c0;
    s32 r = sub_main_0019BF88(effects, 0x17, self->m_0->m_c);
    s32 d = r - 0xffff;
    if (d != 0) {
        sub_main_0019BF90(effects, r, d);
    }
    if (self->m_8 == 0x14) {
        return 0x14;
    }
    field::mmodel::MoveModel *model = self->m_0->m_c;
    self->m_10.m_0 = 0x93;
    self->m_10.m_2 = self->m_c;
    self->m_10.m_3 = 1;
    return sub_main_003F8634(model, &self->m_10, 1);
}
