//@flags: fpreg
//! DllBattle:0x000A6A54 sub_DllBattle_000A6A54
#include "types.h"
#include "DllBattle/Unk_DllBattle_000528BC.h"
#include "DllBattle/Unk_DllBattle_MsgTarget.h"
#include "DllBattle/sub_DllBattle_000A6A54.h"
#include "DllBattle/sub_DllBattle_00000188.h"
#include "DllBattle/sub_DllBattle_000528BC.h"
#include "DllBattle/sub_DllBattle_000001A8.h"

extern const u16 data_DllBattle_000DC444[];

extern "C" void sub_DllBattle_000A6A54(Unk_main_vtable_005DE3BC *text, u32 value, const Unk_DllBattle_MsgTarget *target) {
    u32 value2 = value; // needed for the match
    Unk_main_vtable_005DE3BC *text2 = text; // needed for the match
    u32 value3 = value2; // needed for the match
    s32 id;
    u32 i;
    Unk_main_vtable_005DE3BC *text3;
    const Unk_DllBattle_MsgTarget *target2;

    id = value3;
    for (i = 0; i < 0x1EU; i += 1) {
        if (data_DllBattle_000DC444[i] == id) {
            if ((data_DllBattle_0000F474.m_0->m_815 & 1) != (u8) target->m_0) {
                id += 1;
            }
            break;
        }
    }
    text3 = text2; // needed for the match
    target2 = target; // needed for the match
    sub_DllBattle_00000188(data_DllBattle_0000F474.m_14[0], id, data_DllBattle_0000F474.m_c);
    sub_DllBattle_000528BC(data_DllBattle_0000F474.m_c, target2);
    sub_DllBattle_000001A8(data_DllBattle_0000F474.m_8, text3, data_DllBattle_0000F474.m_c);
}
