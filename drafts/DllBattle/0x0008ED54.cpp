//! DllBattle:0x0008ED54 sub_DllBattle_0008ED54
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "DllBattle/Unk_DllBattle_SideMarks.h"
extern "C" Unk_DllBattle_SidePlaceData data_DllBattle_00109364;
extern "C" void sub_DllBattle_0008ED54(Unk_DllBattle_ArgReader *r, Unk_DllBattle_FxObj *o)
{
    u32 type;
    sub_003C4E88(r, &type, 1);
    type = (&o->m_6d4)[type];
    Unk_DllBattle_SideMarks *m = (Unk_DllBattle_SideMarks *)o->m_118[30];
    const Unk_DllBattle_SidePlace &p = (type == 0 || type == 2) ? data_DllBattle_00109364.m_b0 : data_DllBattle_00109364.m_c8;
    Unk_DllBattle_SideFlags &f = m->m_288;
    if (type == 0 || type == 2) {
        u8 *list1 = f.m_fe;
        list1[0] = 1;
        m->m_398[0] = p;
    } else {
        f.m_fe[1] = 1;
        m->m_398[1] = p;
    }
}
