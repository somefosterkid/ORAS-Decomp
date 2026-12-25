//! 0x00327500 sub_main_00327500
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_Obj_0054CF08.h"
#include "Unk_main_vtable_005DC048.h"
#include "nw/lyt/DrawInfo.h"
#include "main/Unk_sub_00320AF0_Arg0.h"
#include "proto/sub_main_00320AF0.h"
#include "proto/sub_main_00329EA4.h"
#include "main/sub_main_00141FC8.h"
#include "main/sub_main_00338AD0.h"
#include "main/sub_main_0054CF08.h"
#include "main/sub_main_00326FB8.h"
#include "main/sub_main_0033875C.h"
#include "main/sub_main_0054CA04.h"
#include "main/sub_main_00339B00.h"

extern "C" void sub_main_00327500(Unk_main_vtable_005DC048 *self, nw::lyt::DrawInfo *drawInfo) {
    Unk_Obj_0054CF08 p;
    Unk_sub_00320AF0_Arg0 *temp_r5;
    if ((self->m_fa != 0) && (self->m_e0 != 0)) {
        if (self->m_100 != 0) {
            sub_main_00329EA4();
            temp_r5 = drawInfo->m_80;
            sub_main_00320AF0(temp_r5);
            const s32 *q = &temp_r5->m_8.m_0;
            sub_main_0054CF08(&p);
            p.m_40 = q;
            sub_main_00326FB8(self, &p);
            sub_main_00141FC8(*q);
            self->Slot78(drawInfo);
            CopyBlockTo<u32, 2>(p.m_00, self->m_100->m_10);
            p.m_49 = self->m_globalAlpha;
            sub_main_0033875C(&p);
            sub_main_0054CA04(&p, self->m_d4, self->m_fa);
            sub_main_00339B00();
            sub_main_00338AD0(&p);
        }
    }
}
