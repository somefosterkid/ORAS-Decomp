#include "DllBattleVideoSave/VideoSave.h"

//! DllBattleVideoSave:0x00001110 f_DllBattleVideoSave_00001110
u32 f_DllBattleVideoSave_00001110(Unk_DllBattleVideoSave_Obj* obj)
{
    int zero = 0;
    int a = zero;
    s16 t1 = a;
    s16 t2 = t1;
    int b = t2;
    s32 c = f_DllBattleVideoSave_00000330(obj->m_value28);
    if (obj->m_value78 == 1) {
        a = f_DllBattleVideoSave_000001E8(obj->m_value24, 0x30, 0);
    }
    if (obj->m_value9C == 2 && obj->m_valueA4) {
        b = (obj->m_value90 == 0) ? 1 : 0;
    }
    if (c | a | b) {
        f_DllBattleVideoSave_00000338(obj->m_valueA0, 0);
        f_DllBattleVideoSave_000001F0(0x60000, 0, -1, 0);
        if (obj->m_value9C == 2 && obj->m_valueA4) {
            if (obj->m_value90 == 1) {
                f_DllBattleVideoSave_00000340(obj->m_value5C, 0, 0, 1, 1);
            }
            obj->m_value90 = 0;
        }
        return 1;
    }
    return 0;
}
