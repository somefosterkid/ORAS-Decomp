//! DllBattle:0x0008674C sub_DllBattle_0008674C
#include "types.h"
#include "DllBattle/sub_DllBattle_00076BF0.h"
#include "DllBattle/sub_DllBattle_00062210.h"
#include "DllBattle/sub_DllBattle_000003C0.h"
#include "DllBattle/Unk_DllBattle_struct_000367EC.h"
#include "DllBattle/Unk_DllBattle_CmdE9F0.h"

extern "C" s32 sub_DllBattle_0008674C(Unk_DllBattle_struct_000367EC *self, s32 *args) {
    Unk_DllBattle_struct_000367EC *p = self;  // needed for the match
    u16 item = sub_DllBattle_00076BF0(p->m_8, sub_DllBattle_00062210(p, *args))->m_12;
    if (item == 0) {
        return 0;
    }
    return sub_DllBattle_000003C0(data_DllBattle_001092B0.m_5c, item, 2);
}
