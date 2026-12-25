#ifndef INCLUDE_MAIN_UNK_MAIN_STRWINSUB_00419CFC_H
#define INCLUDE_MAIN_UNK_MAIN_STRWINSUB_00419CFC_H
#include "types.h"
#include "Unk_main_vtable_005DE3CC.h"

// vtable slot 0 is the only call
struct Unk_main_Wait_00419CFC {
    virtual s32 vf0(u16 id);
};
// a StrWin with members of its own after the base (class name unknown)
struct Unk_main_StrWinSub_00419CFC : public Unk_main_vtable_005DE3CC {
    void *m_98;
    u8 unk_9c[0x1C];
    s8 m_b8;
    u8 unk_b9[0x20];
    u8 m_d9;
    u8 unk_da;
    u8 m_db;
    u8 unk_dc;
    u8 m_dd;
    u8 unk_de[2];
    s32 m_e0;
    Unk_main_Wait_00419CFC *m_e4;
    u8 m_e8;
    u8 unk_e9;
    u16 m_ea;
    u16 m_ec;
};
#endif
