//! DllPssRuleSelect:0x000019C8 sub_DllPssRuleSelect_000019C8
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8_78.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_000001C8.h"
typedef Unk_DllPssRuleSelectVtable_000032E8 Self;
extern "C" void *sub_DllPssRuleSelect_00000230(Self *);
extern "C" void sub_DllPssRuleSelect_00000238(void *, s32, s32, s32);
extern "C" void sub_DllPssRuleSelect_00000240(void *);
extern "C" void _ZdlPv(...);
extern "C" void sub_DllPssRuleSelect_000001B8(void *, s32);
extern "C" void sub_DllPssRuleSelect_00000248(void *, s32, s32, s32);
extern "C" void sub_DllPssRuleSelect_00000250(void *, s32, s32, s32, s32);
extern "C" void sub_DllPssRuleSelect_000016DC(Self *, s32);
static __forceinline void SetCaption(Self *s, bool f) { sub_DllPssRuleSelect_000001C8(s, 1, 0x61, f ? 0x5C : 0x5D); }
static __forceinline void SetState(Self *self, s32 state) {
    self->m_284 = self->m_78->m_0 == 4 ? 0xA : 0;
    self->m_28c = 1;
    self->m_288 = state;
    sub_DllPssRuleSelect_00000248(self->m_5c, 1, state, 0);
    sub_DllPssRuleSelect_00000250(self->m_5c, 1, state, 1, 1);
    sub_DllPssRuleSelect_000016DC(self, 0);
    SetCaption(self, self->m_78->m_2 != 0);
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, 0x65, (s8)self->m_78->m_2);
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(self), 1, 0x67, self->m_78->m_2 == 0);
    sub_DllPssRuleSelect_00000240(self->m_80);
    _ZdlPv(self->m_80, 0x4C);
    self->m_28f = 0;
    sub_DllPssRuleSelect_000001C8(self, 1, 0x10, 0x5E);
    sub_DllPssRuleSelect_000001C8(self, 1, 0x38, 0x5E);
}
extern "C" void sub_DllPssRuleSelect_000019C8(Self *self) {
    SetState(self, 3);
}
