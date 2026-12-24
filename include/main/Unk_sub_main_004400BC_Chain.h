#ifndef INCLUDE_UNK_SUB_MAIN_004400BC_CHAIN_H
#define INCLUDE_UNK_SUB_MAIN_004400BC_CHAIN_H
#include "types.h"
#include "main/Unk_sub_0012FF58_Arg0.h"
// sub_main_0014E380() -> ->m_1c (Root) -> ->m_0 (Ctx); the callee arg is Ctx + 0x14f68
struct Unk_sub_main_004400BC_Ctx {
    u8 pad_0[0x14f68];
    Unk_sub_0012FF58_Arg0 m_14f68;
};
struct Unk_sub_main_004400BC_Root {
    Unk_sub_main_004400BC_Ctx *m_0;
};
// the global data_0062F808 points here: u32 at +0x44, u64 at +0x48 (ldrd)
struct Unk_sub_main_004400BC_Glob {
    u8 pad_0[0x44];
    u32 m_44;
    u64 m_48;
};
#endif
