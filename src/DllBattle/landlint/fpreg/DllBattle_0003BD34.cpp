//@flags: fpreg
//! DllBattle:0x0003BD34 sub_DllBattle_0003BD34
#include "types.h"
#include "DllBattle/Unk_DllBattle_0003BD34.h"
extern "C" void sub_DllBattle_0003BD34(Unk_DllBattle_0003BD34_View *view, s32 index) {
    TraceStep(0x162E);
    Unk_DllBattle_0003BD34_Item *item = view->m_100[index];
    if (item != 0 && item->v31() != 0) {
        Unk_DllBattle_0003BD34_Meter *m = view->m_190;
        m->m_9cc = 1;
        m->m_9fc = 0;
        for (s32 i = 0; i < 10; i++) {
            m->m_9d4[i] = 0.0f;
        }
        m->m_a00 = 0;
        m->m_9cd = 0;
        view->m_498 = 1;
        return;
    }
    view->m_6bc = 0x64;
}
