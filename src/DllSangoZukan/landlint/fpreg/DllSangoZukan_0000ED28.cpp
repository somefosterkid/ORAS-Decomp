//@flags: fpreg
//! DllSangoZukan:0x0000ED28 sub_DllSangoZukan_0000ED28
#include "types.h"
#include "nw/lyt/Pane.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DF8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E90.h"
#include "Unk_DllSangoZukan_vtable_00031288.h"
#include "DllSangoZukan/sub_DllSangoZukan_000002E0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000003E8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000003F0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000003F8.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000898.h"
#include "DllSangoZukan/sub_DllSangoZukan_000175F8.h"


static __forceinline void ReleaseOthers(Unk_ZukanLinkList *list) {
    for (s32 i = 0; i < 7; i++) {
        for (s32 j = 0; j < 7; j++) {
            if (list->m_e0 != j && list->m_c[i][j] != 0) {
                delete list->m_c[i][j];
                list->m_c[i][j] = 0;
            }
        }
    }
    list->m_e1 = 0;
}

static __forceinline void ReleaseOthers(Unk_ZukanLinkIcons *icons) {
    for (s32 i = 0; i < 7; i++) {
        u8 lang = i;
        if (icons->m_94 != lang && icons->m_res[lang] != 0xffff) {
            sub_DllSangoZukan_000003F8(icons->m_file, icons->m_res[lang]);
            icons->m_res[lang] = 0xffff;
        }
    }
    icons->m_95 = 0;
}

extern "C" s32 sub_DllSangoZukan_0000ED28(Unk_DllSangoZukan_vtable_00030F04 *self) {
    switch (self->m_13c) {
    case 0:
        if (self->m_exit.m_kind != 2) {
            Unk_ZukanLinkTask *task = self->m_18->m_44;
            if (task != 0) {
                task->m_4 = 6;
            }
        }
        self->m_13c++;
    case 1:
        if (self->m_exit.m_kind != 2) {
            Unk_ZukanLinkTask *task = self->m_18->m_44;
            if (task != 0) {
                if (task->m_4 != 0) {
                    return 1;
                }
                delete task;
                self->m_18->m_44 = 0;
            }
        }
        self->m_13c++;
    case 2:
        sub_DllSangoZukan_000002E0(self->m_18->m_40->m_40, 6)->SetVisible(false);
        sub_DllSangoZukan_00000898(self->m_12c, 0);
        if (self->m_128 != 0) {
            operator delete(self->m_128);
            self->m_128 = 0;
        }
        if (self->m_exit.m_kind != 2) {
            sub_DllSangoZukan_000175F8(self->m_18->m_48);
            if (self->m_exit.m_kind != 2 && self->m_18->m_30 != 0) {
                sub_DllSangoZukan_000003E8(self->m_18->m_30->m_20, 0);
            }
        }
        self->m_18->m_2c->SetE0(0);
        if (self->m_17c != 0) {
            operator delete(self->m_17c);
            self->m_17c = 0;
        }
        if (self->m_178 != 0) {
            operator delete(self->m_178);
            self->m_178 = 0;
        }
        sub_DllSangoZukan_000003F0(self->m_18->m_target->m_50, self->m_30);
        self->m_30 = 0;
        sub_DllSangoZukan_000003F0(self->m_18->m_target->m_50, self->m_2c);
        self->m_2c = 0;
        sub_DllSangoZukan_000003F8(self->m_18->m_target->m_50, self->m_28);
        self->m_28 = 0;
        if (self->m_24 != 0) {
            f_DllSangoZukan_00000180(self->m_24);
            self->m_24 = 0;
        }
        if (self->m_exit.m_kind != 2) {
            ReleaseOthers(self->m_18->m_34);
            ReleaseOthers(self->m_18->m_38);
        }
        self->m_13c++;
        break;
    case 3:
        break;
    default:
        return 1;
    }
    self->CountStep();
    return 0;
}
