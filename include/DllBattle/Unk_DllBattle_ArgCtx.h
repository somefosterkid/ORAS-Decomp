#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_ARGCTX_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_ARGCTX_H

#include "types.h"

// The arguments of a battle view script command.
struct Unk_DllBattle_Range {
    s32 m_begin;
    s32 m_end;

    s32 length() const { return m_end - m_begin; }
};

struct Unk_DllBattle_ArgCtx {
    u8 m_pad0[4];
    Unk_DllBattle_Range m_4;
    u32 m_c;
    u32 m_10;
};

#endif
