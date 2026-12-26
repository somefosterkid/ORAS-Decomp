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
// what sub_main_0014E380 returns
struct Unk_sub_main_004400BC_View {
    u8 m_0[0x1c];
    Unk_sub_main_004400BC_Root *m_1c;
};
// the list owner whose methods 0x004400BC / 0x00440310 are
struct Unk_main_struct_00430700;
struct Unk_main_IdTable;
struct Unk_main_004400BC_Self {
    u8 m_0[0x1c];
    Unk_main_struct_00430700 *m_1c;
    Unk_main_IdTable *m_20;
};
// the global data_0062F808 points here: u32 at +0x44, u64 at +0x48 (ldrd)
struct Unk_sub_main_004400BC_Glob {
    u8 pad_0[0x44];
    u32 m_44;
    u64 m_48;
};
#endif
