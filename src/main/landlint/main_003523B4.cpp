//! 0x003523B4 sub_main_003523B4
#include "types.h"
#include "proto/_ZN2nw3lyt4Pane12SetTranslateEPK4Vec3.h"
#include "proto/sub_main_004C9138.h"
#include "main/sub_main_00356324.h"
#include "main/sub_main_0034DA50.h"
#include "main/sub_main_00355F38.h"
#include "main/sub_main_00371F80.h"
#include "main/Unk_sub_main_003523B4.h"

static __forceinline void SetPos(Unk_sub_main_003523B4_Cursor *cursor, const Vec3 &pos) {
    if (cursor->m_4 != 0) {
        _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(sub_main_004C9138(cursor->m_4, cursor->m_78), &pos);
    }
}

extern "C" u8 sub_main_003523B4(Unk_sub_main_003523B4 *self) {
    if (sub_main_00356324(self->m_6c) == 0) {
        SetPos(self->m_6c, sub_main_0034DA50(self->m_20, 0));
        if (self->m_70 != 0 || (self->m_71 == 0 && self->m_60 == 2)) {
            sub_main_00355F38(self->m_6c, 1);
        } else {
            sub_main_00355F38(self->m_6c, 0);
        }
    }
    if (self->m_6c->m_4 != 0) {
        sub_main_00371F80(self->m_6c->m_4);
    }
    self->vf6();
    self->vf7();
    return self->m_18;
}
