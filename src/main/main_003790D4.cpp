//@flags: fpreg
//! 0x003790D4 sub_main_003790D4
#include "Unk_Rec32_003790D4.h"
#include "Unk_main_vtable_005DDB10.h"
#include "main/sub_main_00378804.h"
#include "main/sub_main_00378E30.h"

static inline void Attach(Unk_main_vtable_005DDB10 *self, Unk_main_AnimSource *object) {
    if (self->m_6 == 0) {
        s32 kind = object->GetKind();
        switch (kind) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            { u8 *at_0 = &self->m_8; *at_0 = kind; }
            self->m_6 = 1;
            self->m_10 = object;
            break;
        case 0:
        default:
            self->m_6 = 0;
            self->m_8 = 0;
            break;
        }
    }
}
extern "C" void sub_main_003790D4(Unk_main_vtable_005DDB10 *self, s32 value, s32 value2, const Unk_Rec32_003790D4 *event) {
    Unk_Rec32_003790D4 e;
    e.m_0 = 0;
    e.m_4 = 0;
    e.m_8 = 0;
    e.m_c = 0;
    e.m_10 = 0;
    e.m_14 = 0;
    e.m_18 = 0;
    e.m_1c = 1;
    if (event != 0) {
        e = *event;
    }
    switch (e.m_0) {
    case 1:
        Attach(self, e.m_4);
        break;
    case 2:
        sub_main_00378E30(self, value, value2, e.m_8, e.m_c, e.m_10, e.m_14, e.m_18, e.m_1c);
        break;
    case 3:
        sub_main_00378804(self, value, value2, e.m_8, e.m_c, e.m_10, e.m_14);
        break;
    }
}
