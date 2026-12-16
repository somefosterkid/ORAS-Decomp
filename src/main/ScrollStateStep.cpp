//@flags: fpreg
#include "types.h"
#include "main/Unk_main_ScrollState.h"

extern "C" void sub_main_003453C4(Unk_main_ScrollState *s);
extern "C" void sub_main_00345494(Unk_main_ScrollState *s);
extern "C" int sub_main_004C77AC(u32 a);
extern "C" int sub_main_004C77D4(u32 a);
extern "C" s16 sub_main_004C7A20(u32 a);

//! 0x003451A0 sub_main_003451A0
extern "C" u32 sub_main_003451A0(Unk_main_ScrollState *s, u32 arg, int flag)
{
    if (!(flag == 0 || sub_main_004C77AC(arg) != 0)) {
        if (sub_main_004C77D4(arg) != 0) {
            s->m_active = 1;
            s->m_start = s->m_pos;
            s->m_delta = 0;
            s->m_last = 0;
        } else if (s->m_active != 0) {
            s16 d = sub_main_004C7A20(arg);
            s->m_delta = d;
            s->m_pos = d + s->m_pos;
            return 0;
        }
    } else if (s->m_active != 0) {
        if (s->m_mode == 1) {
            sub_main_003453C4(s);
        } else if (s->m_mode == 0) {
            sub_main_00345494(s);
        }
        s->m_active = 0;
        return 0;
    }
    return 1;
}
