//! DllPokeList:0x00003F4C sub_DllPokeList_00003F4C
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A2C.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A58.h"
extern "C" void sub_DllPokeList_00000464(void);
extern "C" s32 sub_DllPokeList_0000046C(void);
extern "C" s32 sub_DllPokeList_00000474(void);
extern "C" void sub_DllPokeList_00000484(void* a);
// the null step (an empty member-function pointer in .rodata)
extern bool (Unk_DllPokeListVtable_00012A2C::* const data_DllPokeList_000111D0)();
// OperatorBase::vf5 of this operator: run the pending step; cancel it on a key press
extern "C" Unk_DllPokeListVtable_00012A2C *sub_DllPokeList_00003F4C(Unk_DllPokeListVtable_00012A2C* self) {
    if (self->m_40 != 0) {
        if (self->m_35 != 0) {
            sub_DllPokeList_00000464();
            bool cancel = sub_DllPokeList_0000046C() != 0;
            if (!cancel) {
                sub_DllPokeList_00000464();
                cancel = sub_DllPokeList_00000474() != 0;
            }
            if (cancel) {
                self->m_36 = 13;
                self->m_40 = data_DllPokeList_000111D0;
                return self;
            }
        }
        if ((self->*self->m_40)()) {
            PokeListWork*w = self->m_24;
            w->m_3c->m_3c = 0;
            sub_DllPokeList_00000484(w->m_58);
            return self;
        }
    }
    return self;
}
