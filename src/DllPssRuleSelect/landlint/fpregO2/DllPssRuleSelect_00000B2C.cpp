//@flags: fpregO2
//! DllPssRuleSelect:0x00000B2C sub_DllPssRuleSelect_00000B2C
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032A0.h"
extern "C" void sub_DllPssRuleSelect_00000248(void *lyt, int id, s32 msg, int flag);
extern "C" void sub_DllPssRuleSelect_00000250(void *lyt, int a, s32 msg, int b, int c);
extern "C" void sub_DllPssRuleSelect_000016DC(Unk_DllPssRuleSelectVtable_000032E8 *self, int v);

static __forceinline void Unk_RuleSelect_ShowMessage(Unk_DllPssRuleSelectVtable_000032E8 *self, s32 msg)
{
    self->m_284 = *(u8 *)self->m_78 == 4 ? 0xA : 0;
    self->m_28c = 1;
    self->m_288 = msg;
    sub_DllPssRuleSelect_00000248(self->m_5c, 1, msg, 0);
    sub_DllPssRuleSelect_00000250(self->m_5c, 1, msg, 1, 1);
    sub_DllPssRuleSelect_000016DC(self, 0);
}

extern "C" void sub_DllPssRuleSelect_00000B2C(Unk_DllPssRuleSelectVtable_000032E8 *self)
{
    switch (self->m_280) {
    case 0:
        if (self->m_27c != 0) {
            self->m_27c->vf0();
        }
        break;
    case 1:
        Unk_RuleSelect_ShowMessage(self, 3);
        break;
    case 2:
        Unk_RuleSelect_ShowMessage(self, 7);
        break;
    case 3:
        Unk_RuleSelect_ShowMessage(self, 9);
        break;
    case 4:
        Unk_RuleSelect_ShowMessage(self, 3);
        break;
    }
}
