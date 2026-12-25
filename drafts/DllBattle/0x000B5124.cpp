//! DllBattle:0x000B5124 sub_DllBattle_000B5124
#include "types.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64_A1.h"
#include "DllBattle/BtlIdQueryTbl.h"
extern "C" Unk_DllBattle_Node *sub_DllBattle_00050EFC(u32, u32, u32, u32, u32, s32, u32);
extern "C" u32 sub_DllBattle_0007A8BC(Unk_DllBattle_struct_00005E64_A1 *self, u32);

//! DllBattle:0x000B5124 sub_DllBattle_000B5124
extern "C" Unk_DllBattle_Node *sub_DllBattle_000B5124(Unk_DllBattle_struct_00005E64_A1 *self, s32 arg1, s32 arg2) {
    
    Unk_DllBattle_struct_00005E64_A1* self_c59 = self;
    u32 id = self_c59->m_12;
    if (id == 0) {
        return 0;
    }
    u32 id_in = id;
    u32 key = id_in;
    const BtlIdQuery *tbl = data_DllBattle_000DDA04;
    for (u32 i = 0; i < 0xB8; i++) {
        if (tbl[i].m_id == id_in) {
            u16 v = (u16)sub_DllBattle_0007A8BC(self_c59, 0xC);
            u8 b = self_c59->m_19;
            u32 out;
            return sub_DllBattle_00050EFC(5, (u16)key, 6, v, b, (data_DllBattle_000DDA04[i].m_query(&out)), (u16)out);
        }
    }
    return 0;
}
