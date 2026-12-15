#include "DllBattleVideoSave/Unk_DllBattleVideoSave_vtable_000032E8.h"

template <class T> static inline void SafeDelete(T*& p)
{
    if (p) {
        delete p;
        p = 0;
    }
}

//! DllBattleVideoSave:0x00000AF0 Unk_DllBattleVideoSave_vtable_000032E8D2Ev
//! DllBattleVideoSave:0x00000A60 Unk_DllBattleVideoSave_vtable_000032E8D0Ev
Unk_DllBattleVideoSave_vtable_000032E8::~Unk_DllBattleVideoSave_vtable_000032E8()
{
    SafeDelete(m_subA0);
    f_DllBattleVideoSave_000002A8(m_sub74);
    f_DllBattleVideoSave_000002B0(m_sub74);
    SafeDelete(m_sub74);
    f_DllBattleVideoSave_000002B8(this);
    f_DllBattleVideoSave_000002C0(this);
    f_DllBattleVideoSave_000002C8(this);
}

//! DllBattleVideoSave:0x0000074C f_DllBattleVideoSave_0000074C
void Unk_DllBattleVideoSave_vtable_000032E8::f_DllBattleVideoSave_0000074C()
{
    f_DllBattleVideoSave_00000210(m_obj5C, m_value58, 0);
    f_DllBattleVideoSave_00000210(m_obj5C, m_value58, 1);
    f_DllBattleVideoSave_00000218(m_sub74, m_value58, 1);
    f_DllBattleVideoSave_00000220(m_subA0, 0);
}
