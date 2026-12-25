//@flags: fpreg
//! 0x0034C268 sub_main_0034C268
#include "types.h"
#include "main/Unk_main_0034C044.h"
#include "Unk_main_vtable_005DE89C.h"
#include "nw/lyt/Pane.h"
#include "main/Layout.h"

extern "C" s32 sub_main_0034C998(Unk_main_0034C044 *self);
extern "C" s32 sub_main_004C5890(Unk_main_0034C044 *self);
extern "C" s32 sub_main_004C77D4(Unk_main_0034C044_TouchInput *touch);
extern "C" s16 sub_main_004C794C(Unk_main_0034C044_TouchInput *touch);
extern "C" s16 sub_main_004C7974(Unk_main_0034C044_TouchInput *touch);
extern "C" s32 sub_main_004C79F8(Unk_main_0034C044_TouchInput *touch);
extern "C" s32 sub_main_004C8604(Unk_main_vtable_005DE89C *pad, u32 mask, u32 b);
extern "C" s32 sub_main_004C863C(Unk_main_vtable_005DE89C *pad, u32 mask, u32 b);
extern "C" s32 sub_main_004C86B4(Unk_main_vtable_005DE89C *pad, u32 mask, u32 b);
extern "C" s32 sub_main_004C86EC(Unk_main_vtable_005DE89C *pad, u32 mask, u32 b);
extern "C" s32 sub_main_004C89BC(void *view, s16 x, s16 y, u32 pane);
extern "C" s32 sub_main_004C8B14(void *view);
extern "C" nw::lyt::Layout *sub_main_004C8C24(void *view);
extern "C" nw::lyt::Pane *sub_main_004C9138(void *view, u32 index);

static __forceinline s32 Check(Unk_main_0034C044 *self, Unk_main_vtable_005DE89C *pad) {
    switch (self->m_44) {
    case 0:
        return sub_main_004C86EC(pad, self->m_40, 0);
    case 1:
        return sub_main_004C8604(pad, self->m_40, 0);
    case 2:
        return sub_main_004C863C(pad, self->m_40, 0);
    case 3:
        return sub_main_004C86B4(pad, self->m_40, 0);
    default:
        return 0;
    }
}

extern "C" s32 sub_main_0034C268(Unk_main_0034C044 *self, Unk_main_0034C044_TouchInput *touch, Unk_main_vtable_005DE89C *pad, s32 mode) {
    if ((self->m_47 & (mode - 1)) == 0 && sub_main_004C5890(self) != 0 && self->m_35 != 0 && self->m_5d != 0) {
        if (touch != 0 && sub_main_004C77D4(touch) != 0) {
            s16 x = sub_main_004C794C(touch);
            s16 y = sub_main_004C7974(touch);
            if (sub_main_004C8B14(self->m_8) != 0 && sub_main_004C89BC(self->m_8, x, y, self->m_10) != 0) {
                if (self->m_30 != 0) {
                    self->m_30->vf4(self->m_4);
                }
                self->m_47 = 1;
                return 1;
            }
        }
        if (pad != 0 && Check(self, pad) != 0 && (touch == 0 || sub_main_004C79F8(touch) == 0)) {
            self->m_47 = 1;
            return 1;
        }
    }
    return 0;
}
