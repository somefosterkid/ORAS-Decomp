//! DllUSPassage:0x00001D5C sub_DllUSPassage_00001D5C
#include "types.h"
#include "DllUSPassage/sub_DllUSPassage_00000264.h"
#include "DllUSPassage/sub_DllUSPassage_0000026C.h"
#include "DllUSPassage/sub_DllUSPassage_000002A4.h"
#include "DllUSPassage/sub_DllUSPassage_000002AC.h"
#include "DllUSPassage/sub_DllUSPassage_000002B4.h"
#include "DllUSPassage/sub_DllUSPassage_000002DC.h"
#include "DllUSPassage/sub_DllUSPassage_00000314.h"
#include "DllUSPassage/sub_DllUSPassage_00001B74.h"
#include "DllUSPassage/Unk_DllUSPassage_vtable_000034E0.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"


// one menu entry per list entry of kind 2; false as soon as one fails
static __forceinline bool SetEntries(Unk_DllUSPassage_vtable_000034E0 *self) {
    u32 n = 0;
    void *list = self->m_8->m_60->m_1c->m_14;
    void *work = sub_DllUSPassage_000002DC(self->m_8->m_60);
    for (u32 i = 0; i < self->m_18; i++) {
        if (sub_DllUSPassage_000002B4(sub_DllUSPassage_000002AC(list, i), 2) == 0) {
            if (!sub_DllUSPassage_00000314(work, &self->m_5c[n])) {
                return false;
            }
            n++;
        }
    }
    return sub_DllUSPassage_00000314(work, &self->m_b4) != 0;
}

extern "C" s32 sub_DllUSPassage_00001D5C(Unk_DllUSPassage_vtable_000034E0 *self, s32 arg1, s32 arg2, s32 arg3) {
    u32 count = 0;
    switch (self->m_14) {
    case 0: {
        void *list = self->m_8->m_60->m_1c->m_14;
        self->m_18 = sub_DllUSPassage_000002A4(list);
        self->m_1c = count;
        for (u32 i = 0; i < self->m_18; i++) {
            if (sub_DllUSPassage_000002B4(sub_DllUSPassage_000002AC(list, i), 2) == 0) {
                self->m_1c++;
            }
        }
        sub_DllUSPassage_00000264(self->m_20, 0x113, 0);
        sub_DllUSPassage_00001B74(self);
        self->m_14++;
        break;
    }
    case 1:
        if (sub_DllUSPassage_0000026C(self->m_20, arg1, arg2, arg3)) {
            if (SetEntries(self)) {
                self->m_14++;
            }
        }
        break;
    case 2:
        self->m_14 = 3;
        break;
    case 3:
        return 1;
    }
    return 0;
}
