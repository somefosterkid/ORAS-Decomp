//! 0x00320AFC sub_main_00320AFC
#include "types.h"
#include "main/Unk_sub_00320AF0_Arg0.h"
#include "main/sub_main_00141FC8.h"
#include "main/sub_main_0050C170.h"
#include "main/sub_main_00141C6C.h"
#include "main/sub_main_004C4664.h"
#include "proto/sub_main_00320AFC.h"
extern "C" void sub_main_00320AFC(Unk_sub_00320AF0_Arg0 *value, const void *matrix) {
    s32 value2;
    sub_main_00141FC8(value->m_15c);
    sub_main_0050C170(value->m_19c, 1, 1, matrix);
    value2 = value->m_160;
    sub_main_00141FC8(value2);
    sub_main_0050C170(sub_main_00141C6C(value2, "uProjection"), 1, 1, matrix);
    sub_main_00141FC8(value->m_8.m_0);
    sub_main_004C4664(&value->m_8, matrix);
}
