//! 0x003562AC sub_main_003562AC
#include "types.h"
#include "proto/sub_main_003562AC.h"
#include "main/sub_main_0012FA94.h"
#include "main/sub_main_0014D098.h"

extern "C" void sub_main_003562AC(Unk_main_ScenePair_003562AC *self, s32 on) {
    if (self->m_4 != 0) {
        if (on) {
            Unk_main_0014D098_Part *a = sub_main_0012FA94(self->m_8, 1);
            sub_main_0014D098(self->m_4, self->m_8, on != 0, a, 0);
        } else {
            Unk_main_0014D098_Part *a = sub_main_0012FA94(self->m_8, 0);
            Unk_main_0014D098_Part *b = sub_main_0012FA94(self->m_8, 2);
            sub_main_0014D098(self->m_4, self->m_8, 0, a, b);
        }
    }
}
