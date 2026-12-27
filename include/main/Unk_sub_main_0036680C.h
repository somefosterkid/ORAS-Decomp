// the screen sub_main_0036680C fills: one column of two 30x7 tables, picked by the pair's kind (name unknown)
#ifndef INCLUDE_UNK_SUB_MAIN_0036680C_H
#define INCLUDE_UNK_SUB_MAIN_0036680C_H

#include "types.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_main_004AA8DC.h"
#include "DllPssMessageWindow/Unk_DllPssMessageWindow_vtable_000022F8.h"

// what sub_0014E380() returns, as far as this function reads it
struct Unk_sub_main_0036680C_Global {
    u8 pad_0[0x1c];
    void *m_1c;
};

struct Unk_sub_main_0036680C {
    u8 pad_0[0x648];
    u32 m_648[30];
    u32 m_6c0[30];
};

extern "C" void sub_main_0017727C(void *context, Unk_DllPssMessageWindow_Pair *pair);
extern const u32 data_005814C8[30][7];
extern const u32 data_00581810[30][7];

#endif
