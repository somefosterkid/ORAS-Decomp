//@flags: fpreg
//! DllBackGround:0x000018BC sub_DllBackGround_000018BC
#include "types.h"
#include "DllBackGround/BackGround.h"

extern "C" void sub_DllBackGround_000002A0(BGHelper *helper, s32 id, s32 value);

static __forceinline void HideGroup(BackGround *self, s32 j) {
    self->m_200.m_flag[j] = 0;
    for (s32 i = 0; i < 0x10; i++) {
        s32 id = self->m_180[j][i];
        if (id != -1) {
            sub_DllBackGround_000002A0(self->m_30, id, 0);
        }
    }
}

static __forceinline void ShowGroup(BackGround *self, s32 j, s32 on) {
    self->m_200.m_flag[j] = 1;
    for (s32 i = 0; i < 0x10; i++) {
        s32 id = self->m_180[j][i];
        if (id != -1) {
            sub_DllBackGround_000002A0(self->m_30, id, on ? 5 : 0);
        }
    }
}

extern "C" void sub_DllBackGround_000018BC(BackGround *self) {
    if (self->m_17d != 0) {
        BGSub *sub = &self->m_200;
        if (sub->m_18 != 0) {
            if ((&self->m_200)->m_ref.x > (&self->m_200)->m_f[0]) {
                if (sub->m_flag[0] != 0) {
                    HideGroup(self, 0);
                }
            } else if (sub->m_flag[0] == 0) {
                ShowGroup(self, 0, 1);
            }
if (self->m_200.m_f[1] > self->m_200.m_ref.x) {
                if (sub->m_flag[1] != 0) {
                    HideGroup(self, 1);
                }
            } else if (sub->m_flag[1] == 0) {
                ShowGroup(self, 1, 1);
            }
        }
    }
}
