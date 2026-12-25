//@flags: fpreg
//! DllPokeList:0x00005314 sub_DllPokeList_00005314
#include "types.h"
#include "DllPokeList/PokeListPageState.h"
#include "DllPokeList/Unk_DllPokeList_Rodata12000.h"
#include "DllPokeList/Unk_DllPokeList_Rodata11000.h"
#include "DllPokeList/PokeListStepCalls.h"
#include "DllPokeList/PokeListItemCalls.h"
static __forceinline void SetStep(Op *self, const Step &src, const u32 &count = 0)
{
    Step step = src;  // needed for the match
    sub_DllPokeList_00008A40(reinterpret_cast<PokeListCursor *>(self));
    self->m_40 = count;
    self->m_38 = step;
}
// a Pokemon without its item goes back to its first form; Genesect (649) shows nothing
static __forceinline bool ResetForm(PokeListPageState *state, Pokemon *poke)
{
    u32 form = sub_DllPokeList_000004F4(poke, 0);
    if (sub_DllPokeList_000004FC(poke) != form) {
        sub_DllPokeList_00000504(poke, form);
        sub_DllPokeList_0000050C(state->m_60, poke, 1);
        return sub_DllPokeList_00000514(poke) != 649;
    }
    return false;
}
// takes the item of the chosen Pokemon and puts it in the bag
extern "C" s32 sub_DllPokeList_00005314(Op *self)
{
    switch (self->m_40) {
    case 0: {
        Unk_DllPokeList_ListParam p = data_DllPokeList_00012000.m_270;
        sub_DllPokeList_00008C88(reinterpret_cast<PokeListCursor *>(self), &p);
        sub_DllPokeList_000083DC(self, 0x4E, 1, 0);
        self->m_40++;
        return 0;
    }
    case 1:
        if (sub_DllPokeList_00008378(self) != 0) {
            void *heap = self->m_8;
            Pokemon *poke = sub_DllPokeList_00009A60(self->m_1c, self->m_1c->m_bytes[0x42]);
            u16 item = sub_DllPokeList_0000028C(poke);
            sub_DllPokeList_000004EC(poke, 0);
            bool changed = ResetForm(self->m_1c, poke);
            sub_DllPokeList_00000524(&(*static_cast<Unk_main_FieldHolder *>(sub_DllPokeList_0000051C())->m_1c.m_00)->m_2d4, item, 1, heap);
            if (changed) {
                SetStep(self, data_DllPokeList_00011000.m_step54D0);
            } else {
                SetStep(self, data_DllPokeList_00011000.m_step409C);
            }
        }
        return 0;
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
}
