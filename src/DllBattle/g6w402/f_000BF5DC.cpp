//@flags: fpreg
#include "types.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_DllBattle_000BF5DCRec.h"

//! DllBattle:0x000BF5DC sub_DllBattle_000BF5DC
extern "C" void sub_DllBattle_000BF5DC(s32 arg0, void *arg1, u8 arg2) {
    if (sub_DllBattle_00071668(3) == arg2) {
        Unk_DllBattle_000BF5DCRec *rec = (Unk_DllBattle_000BF5DCRec *)sub_DllBattle_0006FCC0(arg1, 0x30, arg2);
        rec->m_4 = (u8)sub_DllBattle_00071668(6);
        sub_DllBattle_00051210(rec->m_8, 2, 0x474);
        sub_DllBattle_000511D8(rec->m_8, rec->m_4);
        sub_DllBattle_0006D88C(arg1, rec);
    }
}
