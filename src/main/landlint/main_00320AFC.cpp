//! 0x00320AFC sub_main_00320AFC
#include "types.h"
#include "main/Unk_sub_main_00320AFC_Arg0.h"
#include "main/sub_main_00141FC8.h"
#include "main/sub_main_0050C170.h"
#include "main/sub_main_00141C6C.h"
#include "main/sub_main_004C4664.h"
#include "proto/sub_main_00320AFC.h"
extern "C" void sub_main_00320AFC(Unk_sub_main_00320AFC_Arg0 *arg0, const void *arg1) {
    s32 temp_r5;
    sub_main_00141FC8(arg0->m_15c);
    sub_main_0050C170(arg0->m_19c, 1, 1, arg1);
    temp_r5 = arg0->m_160;
    sub_main_00141FC8(temp_r5);
    sub_main_0050C170(sub_main_00141C6C(temp_r5, "uProjection"), 1, 1, arg1);
    sub_main_00141FC8(arg0->m_8);
    sub_main_004C4664(&arg0->m_8, arg1);
}
