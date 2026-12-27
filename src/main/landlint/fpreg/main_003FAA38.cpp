//@flags: fpreg
//! 0x003FAA38 sub_main_003FAA38
#include "types.h"
#include "main/sub_main_0014E380.h"
#include "main/Unk_sub_main_003FAA38.h"

extern "C" u16 sub_main_0046428C(u8 *data, u16 id);
extern "C" u16 sub_main_0046429C(u8 *data, u16 id);
extern "C" void sub_main_0049E990(Unk_003FAA38_Queue *queue, Unk_003FAA38_Entry *entry);

static __forceinline void InitEntry(Unk_003FAA38_Entry &e) {
    e.m_2 = -1;
    e.m_3 = 0;
    e.m_4 = -1;
    e.m_0 = 0;
    e.m_6 = -1;
    e.m_8 = 0;
}

extern "C" void sub_main_003FAA38(Unk_003FAA38_Obj *self, Unk_003FAA38_Arg *arg, Unk_003FAA38_Entry *entry) {
    Unk_003FAA38_State *state = &self->m_884;
    u8 *data = (*reinterpret_cast<Unk_003FAA38_Global *>(sub_main_0014E380())->m_1c)->m_1060;
    if (state->m_f != 0) {
        if (entry != 0) {
            sub_main_0049E990(&self->m_9a0, entry);
            return;
        }
        u16 id = arg->m_2;
        EventWorkBlock *table = &(*self->m_8b4->m_4)->m_13140;
        if ((u32)(id - 0x7A) <= 0xF) {
            id = *sub_main_0011FBB8(table, (u16)(id + 0x3FA6));
        }
        switch (id) {
        case 0x96: {
            Unk_003FAA38_Entry e;
            InitEntry(e);
            e.m_1 = 1;
            e.m_4 = sub_main_0046428C(data, arg->m_e);
            e.m_6 = arg->m_12;
            e.m_8 = 0;
            sub_main_0049E990(&self->m_9a0, &e);
            break;
        }
        case 0x78: {
            Unk_003FAA38_Entry e;
            InitEntry(e);
            e.m_1 = 0;
            e.m_4 = sub_main_0046429C(data, arg->m_e);
            e.m_6 = arg->m_12;
            e.m_8 = 0;
            sub_main_0049E990(&self->m_9a0, &e);
            break;
        }
        }
    }
}
