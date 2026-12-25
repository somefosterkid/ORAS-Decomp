//! DllPokeList:0x0000CBC8 sub_DllPokeList_0000CBC8
// twin of DllPokeList:0x0000BE94 sub_DllPokeList_0000BE94 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A58.h"
extern "C" void sub_DllPokeList_00000464(void);
extern "C" s32 sub_DllPokeList_0000046C(void);
extern "C" s32 sub_DllPokeList_00000474(void);
extern "C" void sub_DllPokeList_00000484(void* a);
// the null step (an empty member-function pointer in .rodata)
extern const Unk_DllPokeListVtable_00012A58_Step data_DllPokeList_000111E8;
extern "C" void sub_DllPokeList_0000CBC8(Unk_DllPokeListVtable_00012A58* self) {
    if (self->m_38 != 0) {
        bool cancel = false;
        if (self->m_35 != 0) {
            sub_DllPokeList_00000464();
            cancel = sub_DllPokeList_0000046C() != 0;
            if (!cancel) {
                sub_DllPokeList_00000464();
                cancel = sub_DllPokeList_00000474() != 0;
            }
        }
        if (cancel) {
            self->m_36 = 13;
            self->m_38 = 0;
            return;
        }
        if (!(self->*self->m_38)()) {
            return;
        }
            PokeListWork*w = self->m_24;
            w->m_3c->m_3c = 0;
            sub_DllPokeList_00000484(w->m_58);
        self->m_38 = data_DllPokeList_000111E8;
    }
}
