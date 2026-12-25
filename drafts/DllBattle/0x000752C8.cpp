//@flags: fpreg
//! DllBattle:0x000752C8 sub_DllBattle_000752C8
#include "types.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "DllBattle/Unk_DllBattle_000752C8.h"

extern "C" void sub_DllBattle_000753CC(u32 a, u32 b);

static __forceinline void StartObj(Unk_DllBattle_000752C8_Obj *o, u16 id, const void *data, u32 size) {
    if (o->m_1782 != 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    o->m_1782 = 1;
    o->m_1780 = id;
    o->m_msg.Set(id, data, size);
    o->m_0 = 0;
    o->m_4 = 0;
    o->m_1783_lo = 0;
}

extern "C" void sub_DllBattle_000752C8(Unk_DllBattle_000752C8_Owner *self, u32 id, const void *data, u32 size) {
    if (data_DllBattle_001092B0.m_pad0[0] != 0) {
        sub_DllBattle_000753CC(data_DllBattle_001092B0.m_pad0[0], id);
    }
    for (u32 i = 0; i < 4; i++) {
        Unk_DllBattle_000752C8_Entry *e = &self->m_entries[i];
        if (e->m_flag != 0xFF) {
            {
                u32 id_in = id;
                Unk_DllBattle_000752C8_Obj *o = e->m_obj;
                if (o->m_1782 != 0) {
                    s32 kept = 0;
sub_DllBattle_000003A8(kept, kept, kept);
                }
                o->m_1782 = 1;
                const void * data_in = data;
                Unk_DllBattle_000752C8_Obj * o_in = o;
                o_in->m_1780 = id_in;
                {
                    u32 a_97 = size;
                    o->m_msg.Set(id_in, data_in, a_97);
                }
                o->m_0 = 0;
                o->m_4 = 0;
                o->m_1783_lo = 0;
            }
        }
    }
}
