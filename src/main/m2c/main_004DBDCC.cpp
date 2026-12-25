//! 0x004DBFD0 sub_main_004DBFD0
#include "types.h"
#include "proto/sub_main_003F189C.h"
#include "main/Unk_sub_004DBFD0_Arg.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" u8 sub_main_004DBFD0(const Unk_sub_004DBFD0_Arg *arg0) {
    u8 sp0;

    sub_main_003F189C(&arg0->m_28, &sp0);
    return sp0;
}
