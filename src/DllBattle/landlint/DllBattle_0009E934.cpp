//! DllBattle:0x0009E934 sub_DllBattle_0009E934
#include "types.h"
#include "DllBattle/Unk_data_DllBattle_000D9468.h"

//! DllBattle:0x0009E934 sub_DllBattle_0009E934
extern "C" void sub_DllBattle_0009E934(Unk_DllBattle_0009D690_View* self)
{
    int zero = 0;
    Unk_DllBattle_0009D690_View* first = self;
    Unk_DllBattle_0009D690_View* view = first;
    u32 i = zero;
    do {
        const Unk_data_DllBattle_000D9468* row = &data_DllBattle_000D9924[i];
        void* res = view->m_C;
        sub_DllBattle_00001720(view->m_FC, res, row->m_1, view->m_F4, row->m_4, row->m_C, row->m_D, row->m_E, row->m_F, row->m_10, view->m_F0);
        Unk_DllBattle_0009D690_Gate* gate = view->m_20;
        if (gate == 0 || gate->v13() == 0) {
            u32 index = i;
            sub_DllBattle_000016D8(view->m_FC, index, row->m_14);
        }
        i++;
    } while (i < 9U);
}
