//@flags: fpreg
//! DllEggDemo:0x00000E74 sub_DllEggDemo_00000E74
#include "types.h"
#include "DllEggDemo/sub_DllEggDemo_00000278.h"
#include "DllEggDemo/sub_DllEggDemo_00000280.h"
#include "DllEggDemo/sub_DllEggDemo_00000288.h"
#include "DllEggDemo/sub_DllEggDemo_000002E8.h"
#include "DllEggDemo/sub_DllEggDemo_000002F0.h"
#include "DllEggDemo/sub_DllEggDemo_000002F8.h"
#include "DllEggDemo/sub_DllEggDemo_00000300.h"
#include "DllEggDemo/sub_DllEggDemo_00000308.h"
#include "DllEggDemo/sub_DllEggDemo_00000310.h"
#include "DllEggDemo/sub_DllEggDemo_00000318.h"

extern "C" void sub_DllEggDemo_00000E74(Unk_DllEggDemo_Demo *self) {
    if (self->m_30 < 3) {
        Unk_Rec64Table *table = sub_DllEggDemo_00000278(self->m_8);
        Unk_Rec64 *rec0 = sub_DllEggDemo_00000288(table, sub_DllEggDemo_00000280(self->m_8, 0));
        Unk_Rec64 *rec2 = sub_DllEggDemo_00000288(table, sub_DllEggDemo_00000280(self->m_8, 2));
        Unk_DllSangoIntro_Node *node = self->m_10->m_38;
        const s32 &k0 = 3;  // needed for the match
        sub_DllEggDemo_000002E8(self->m_14, self->m_10);
        sub_DllEggDemo_000002F8(node, self->m_8, sub_DllEggDemo_000002F0(self->m_18), -1, 1, 0);
        Unk_DllEggDemo_Models *models0 = self->m_10;
        sub_DllEggDemo_00000300(node, self->m_8, models0->m_8, rec0, rec2, 0, 0);
        sub_DllEggDemo_00000300(node, self->m_8, sub_DllEggDemo_000002F0(self->m_18), rec0, rec2, k0, 0);
        sub_DllEggDemo_00000308(node, self->m_8, self->m_10->m_8, 0);
        sub_DllEggDemo_00000310(self->m_14);
        sub_DllEggDemo_00000318(self->m_c, self->m_8, 0);
    }
}
