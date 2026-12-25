//! DllBattle:0x0007AD00 sub_DllBattle_0007AD00
#include "types.h"
#include "DllBattle/Unk_DllBattle_000752C8.h"
#include "gdata/DllBattle/DllBattle_Unk_BattleSlotArea.h"

extern "C" u16 sub_DllBattle_0007AD00(Unk_DllBattle_000752C8_Obj *self, u8 **data) {
    Unk_DllBattle_000752C8_Obj *mine = self;  // needed for the match
    Unk_DllBattle_000752C8_Obj *obj = mine;  // needed for the match
    Unk_DllBattle_000752C8_Msg *msg;
    if (!(obj->m_1783 & 0xF0)) {
        msg = &obj->m_msg;
    } else {
        Unk_BattleSlotArea *area = &data_DllBattle_00007B6C;
        if (area->m_11 == 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        msg = &area->m_33c;
        if (area->m_1ab0 == 0) {
            msg = 0;
        }
    }
    *data = msg->m_data;
    return msg->m_size;
}
