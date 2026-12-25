//@flags: fpreg
#include "DllBattle/Unk_DllBattle_Cmd.h"

static __forceinline u32 ListGet(const Unk_DllBattle_CmdIdList *list, u8 idx) {
    if (idx < 16) {
        return list->m_ids[idx];
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

static __forceinline u32 GetId(const Unk_DllBattle_Cmd *self, u8 idx) {
    if (self->m_list1C4 != 0) {
        return ListGet(self->m_list1C4, idx);
    }
    return ListGet(&self->m_list180, idx);
}

//! DllBattle:0x0000C300 _ZN17Unk_DllBattle_Cmd8StepC300EPiPKj
bool Unk_DllBattle_Cmd::StepC300(int *seq, const u32 *args) {
    u8 num = m_list1C4 != 0 ? m_list1C4->m_num : m_list180.m_num;
    switch (*seq) {
    case 0:
        for (u32 i = 0; i < num; i++) {
            u8 id = GetId(this, i);
            m_278[i] = f_DllBattle_0007969C(m_ctx, m_table, id);
        }
        f_DllBattle_000449F8(m_target, num, m_278);
        ++*seq;
        break;
    case 1:
        if (f_DllBattle_00042778(m_target)) {
            for (u32 i = 0; i < num; i++) {
                Unk_DllBattle_SlotTable *table = m_table;
                Unk_DllBattle_Slot *s = table->slot((u8)GetId(this, i));
                if (s != 0) {
                    f_DllBattle_000786E4(s);
                }
            }
            ++*seq;
        }
        break;
    case 2:
        m_160 = num;
        f_DllBattle_000788E8(m_target, 0xfb, &m_160);
        ++*seq;
        break;
    case 3:
        if (f_DllBattle_0007B274(m_target)) {
            ++*seq;
        }
        break;
    default:
        return true;
    }
    return false;
}
