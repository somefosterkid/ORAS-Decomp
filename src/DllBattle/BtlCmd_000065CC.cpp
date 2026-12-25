//! DllBattle:0x000065CC sub_DllBattle_000065CC
#include "Unk_main_vtable_005DF560.h"
#include "DllBattle/Unk_DllBattle_000065CC.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_000797F8.h"

extern "C" int sub_DllBattle_000065CC(Unk_DllBattle_000065CC *object, u32 value, u32 value2) {
    u32 value3;
    void *mon;
    Unk_main_vtable_005DF560 *pUVar5;
    u32 value4 = 0;
    while (value4 < object->m_bc) {
        pUVar5 = static_cast<Unk_main_vtable_005DF560 *>(object->m_b8->get(value4));
        if ((value3 = sub_DllBattle_0007A934(pUVar5, 0xd)) != 0) {
            if ((((object->m_40->m_290 == 0) && ((pUVar5->m_68 & 7) == 0)) &&
                 (value3 = sub_DllBattle_0007A934(pUVar5, 0x11), value3 != 0x67)) && ((s16)pUVar5->m_12 == 0xe4)) {
                return 5;
            }
            value3 = sub_DllBattle_0007A934(pUVar5, 0x11);
            if (value3 == 0x32) {
                return 5;
            }
        }
        value4 = value4 + 1;
    }
    value4 = 0;
    while (value4 < object->m_bc) {
        mon = object->m_b8->get(value4);
        int result = sub_DllBattle_000797F8(object, mon, value, value2);
        if (result != 5) {
            return result;
        }
        value4 = value4 + 1;
    }
    return 5;
}
