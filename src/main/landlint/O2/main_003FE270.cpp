//@flags: O2
//! 0x003FE270 _Z12sub_003FE270P16Unk_003FE270_Objj
#include "types.h"
#include "main/Unk_main_003FE270.h"
u16* sub_003FE270(Unk_003FE270_Obj* self, u32 id) {
    EventWorkBlock* table = &(*self->m_8->m_1C)->m_13140;
    if (id >= 0x4000) {
        if (id < 0x8000) {
            return sub_main_0011FBB8(table, id);
        }
        if (id < 0xC000) {
            u32 id_c = id;
            Unk_003FE270_Obj* self_in = self;
            if (id_c >= 0x805F) {
                sub_00126174(0, 0, 0);
            }
            return &self_in->m_74[id_c - 0x8000];
        }
    }
    sub_00126174(0, 0, 0);
    return 0;
}
