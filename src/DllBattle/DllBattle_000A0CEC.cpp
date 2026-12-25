//@flags: fpreg
//! DllBattle:0x000A0CEC sub_DllBattle_000A0CEC
#include "types.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"
#include "DllBattle/sub_DllBattle_000001C0.h"
#include "DllBattle/sub_DllBattle_000016C0.h"
#include "DllBattle/sub_DllBattle_000016C8.h"

extern "C" void sub_DllBattle_000A0CEC(void) {
    if (data_DllBattle_00104AC8.m_4 != 0) {
        delete data_DllBattle_00104AC8.m_4;
        data_DllBattle_00104AC8.m_4 = 0;
    }
    if (data_DllBattle_00104AC8.m_8 != 0) {
        operator delete(sub_DllBattle_000001C0(data_DllBattle_00104AC8.m_8));
        data_DllBattle_00104AC8.m_8 = 0;
    }
    Unk_data_DllBattle_00104AC8_C *owner = data_DllBattle_00104AC8.m_c;
    if (owner != 0) {
        if (owner->m_c != 0) {
            sub_DllBattle_000016C0(owner->m_8, owner->m_c);
            owner->m_c = 0;
        }
        sub_DllBattle_000016C8(data_DllBattle_00104AC8.m_c->m_8, data_DllBattle_00104AC8.m_c->m_10);
        delete data_DllBattle_00104AC8.m_c;
        data_DllBattle_00104AC8.m_c = 0;
    }
}
