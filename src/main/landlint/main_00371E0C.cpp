//! 0x00371E0C sub_main_00371E0C
#include "types.h"
#include "main/Unk_sub_main_00371E0C_Obj.h"
#include "DllBattleVideoPlayer/Sheet.h"

extern "C" void sub_main_00371E0C(Unk_sub_main_00371E0C_Obj *self, void *src) {
    void *d = self->m_170;
    sub_00145334(d, src, sizeof(self->m_170));
}
