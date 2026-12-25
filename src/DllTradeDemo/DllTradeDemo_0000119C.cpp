//@flags: fpregO2
//! DllTradeDemo:0x0000119C sub_DllTradeDemo_0000119C
#include "types.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000270.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000278.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000280.h"
#include "DllTradeDemo/sub_DllTradeDemo_000002E8.h"
#include "DllTradeDemo/sub_DllTradeDemo_000002F0.h"
#include "DllTradeDemo/sub_DllTradeDemo_000002F8.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000300.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000308.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000310.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000318.h"

extern "C" void sub_DllTradeDemo_0000119C(Unk_DllTradeDemo_Demo *self) {
    if (self->m_48 == 0) {
        Unk_Rec64Table *table = sub_DllTradeDemo_00000270(self->m_8);
        Unk_Rec64 *rec0 = sub_DllTradeDemo_00000280(table, sub_DllTradeDemo_00000278(self->m_8, 0));
        Unk_Rec64 *rec2 = sub_DllTradeDemo_00000280(table, sub_DllTradeDemo_00000278(self->m_8, 2));
        if (self->m_18->m_c->m_2d8 > 1) {
            Unk_DllSangoIntro_Node *node = self->m_10->m_38;
            s32 val = 3;
            sub_DllTradeDemo_000002E8(self->m_14);
            sub_DllTradeDemo_000002F8(node, self->m_8, sub_DllTradeDemo_000002F0(self->m_18), -1, 1, 0);
            Unk_DllTradeDemo_Models *models0 = self->m_10;
            sub_DllTradeDemo_00000300(node, self->m_8, models0->m_8, rec0, rec2, 0, 0);
            sub_DllTradeDemo_00000300(node, self->m_8, sub_DllTradeDemo_000002F0(self->m_18), rec0, rec2, val, 0);
            sub_DllTradeDemo_00000308(node, self->m_8, self->m_10->m_8, 0);
            sub_DllTradeDemo_00000310(self->m_14);
        }
        sub_DllTradeDemo_00000318(self->m_c, self->m_8, 0);
    }
}
