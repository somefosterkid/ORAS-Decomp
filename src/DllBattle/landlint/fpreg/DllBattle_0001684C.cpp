//@flags: fpreg
//! DllBattle:0x0001684C _ZN22Unk_DllBattle_00017D6820f_DllBattle_0001684CEPj
#include "DllBattle/Unk_DllBattle_00017D68.h"

extern const Unk_DllBattle_00017D68::State data_DllBattle_000DB258[];

static inline u32 Zero(const Unk_DllBattle_00017D68Setup *s) { if (s->m_0) { return 0; } return 0; }

bool Unk_DllBattle_00017D68::f_DllBattle_0001684C(u32 *step)
{
    u32 zero = Zero(m_10);
    u32 flag = m_10->m_4b == 1;
    switch (*step) {
    case 0:
        m_814 = 2;
        m_817 = 1;
        m_list[0] = 0;
        m_list[1] = 1;
        m_list[2] = 0;
        m_list[3] = 1;
        m_list[4] = 0;
        m_list[5] = 1;
        m_list[11] = 1;
        f_DllBattle_00073DB0(m_10);
        break;
    case 1:
        f_DllBattle_0007388C(m_10);
        break;
    case 2:
        m_group[0].f_DllBattle_00073F8C(this, 0);
        m_group[0].f_DllBattle_00073A64(0, m_heap);
        break;
    case 3:
        m_group[0].f_DllBattle_00073A64(1, m_heap);
        break;
    case 4:
        m_group[1].f_DllBattle_00073F8C(this, 1);
        m_group[1].f_DllBattle_00073A64(0, m_heap);
        break;
    case 5:
        m_group[1].f_DllBattle_00073A64(1, m_heap);
        break;
    case 6:
        m_820 = new (m_heap) Unk_DllBattle_00017D68View(this, m_28, &m_group[1], m_heap);
        m_817 = 1;
        break;
    case 7:
        m_slot[0] = new (m_heap) Unk_DllBattle_00017D68Slot(this, m_7d8, &m_group[0], 0, 0, 3, 0, zero, flag, m_28, m_heap);
        break;
    case 8:
        m_slot[1] = new (m_heap) Unk_DllBattle_00017D68Slot(this, m_7d8, &m_group[0], 0, 1, 3, 1, zero, flag, m_28, m_heap);
        break;
    case 9:
        f_DllBattle_00073254(m_10);
        break;
    case 10:
        f_DllBattle_000731AC(m_10, zero);
        break;
    case 11:
        m_820->f_DllBattle_00073110(m_slot[0]->m_54, 0, 3);
        m_820->f_DllBattle_00073110(m_slot[1]->m_54, 1, 3);
        break;
    case 12:
        m_820->f_DllBattle_000739EC();
        m_50 = data_DllBattle_000DB258[23];
        break;
    default:
        return true;
    }
    (*step)++;
    return false;
}
