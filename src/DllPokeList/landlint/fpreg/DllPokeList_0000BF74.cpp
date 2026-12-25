//@flags: fpreg
//! DllPokeList:0x0000BF74 sub_DllPokeList_0000BF74
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A58.h"
#include "DllPokeList/PokeListCursor.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
extern "C" void sub_DllPokeList_00000414(void *view, u8 page);
extern "C" void sub_DllPokeList_00008C88(PokeListCursor *c, Unk_DllPokeList_ListParam *param);
extern "C" void sub_DllPokeList_00003ADC(Unk_DllPokeListVtable_00012A58* self, s32 a, s32 b);
extern "C" void sub_DllPokeList_00008304(PokeListWork* work, u8 page);

extern const Unk_DllPokeList_ListParam data_DllPokeList_000124B0;
static inline void Set2(Unk_DllPokeListVtable_00012A58* self, u8 page) {
    self->m_1c->m_bytes[0x42] = page;
    if (page != 9) {
        sub_DllPokeList_00000414(self->m_c, page);
    }
}
// OperatorBase::vf8 of this operator: set the list up, then restore the remembered page (9 = none)
extern "C" void sub_DllPokeList_0000BF74(Unk_DllPokeListVtable_00012A58* self)
{
    Unk_DllPokeListVtable_00012A58*self_s = self;
    {
        Unk_DllPokeList_ListParam p = data_DllPokeList_000124B0;
        sub_DllPokeList_00008C88((PokeListCursor *)(self), &p);
    }
    PokeListPageState* st = self_s->m_1c;
    if (st->m_bytes[0x24] == 6) {
        sub_DllPokeList_00003ADC(self_s, 1, 1);
    }
    u8 page;
    if (self_s->m_1c->m_bytes[0x42] == 9) {
        page = 0;
    } else {
        page = st->m_bytes[0x42];
    }
    Set2(self_s, page);
    sub_DllPokeList_00008304(self_s->m_24, page);
}
