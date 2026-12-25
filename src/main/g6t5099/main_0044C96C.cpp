//! 0x0044C96C sub_main_0044C96C
#include "types.h"
#include "Unk_MainState.h"
#include "DllBattleVideoPlayer/Sheet.h"
#include "proto/sub_main_00115904.h"
#include "main/Unk_g6t5099.h"
#include "main/sub_main_003A4E04.h"

extern "C" void sub_main_0044C96C(s32 arg0, s32 arg1, Unk_main_Rec_0044C96C *arg2) {
    Unk_MainStateSub *sub = data_005F4F88.m_10;
    s32 value = sub_main_00115904(arg1);
    if (arg2 != 0) {
        Unk_main_Rec_0044C96C rec;
        sub_00145334(&rec, arg2, sizeof(rec));
        if (rec.m_0 & 2) {
            rec.m_c = sub_main_00115904(rec.m_c);
        }
        sub_main_003A4E04(sub->m_04, arg0, value, &rec);
        return;
    }
    sub_main_003A4E04(sub->m_04, arg0, value, 0);
}
