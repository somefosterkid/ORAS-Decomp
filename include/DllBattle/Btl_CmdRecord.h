#pragma once
#include "types.h"
#include "DllBattle/Unk_00051210.h"
#include "DllBattle/Unk_BtlMonCtx.h"

// Generic battle command record handed out by f_DllBattle_0006FCC0 (guessed layout: the
// union members are the views the different command kinds use).
struct Btl_CmdRecord {
    u8 m_00[4];
    union {
        struct { u8 m_04; u8 m_05; u8 m_06; u8 m_07; u8 m_08; u8 m_09[3]; u8 m_0c; };
        struct { u16 m_04w; u8 m_06b; u8 m_07b; u8 m_08b[3]; u8 m_0b; };
        Unk_00051210 m_04sub;
        struct { u8 m_04pad[0x10]; s32 m_14; s32 m_18; };
        struct { u8 d_04; u8 d_05; u8 d_06[2]; u32 d_08; u32 d_0c; u32 d_10; u32 d_14; u8 d_18; };
    };
};

Btl_CmdRecord* f_DllBattle_0006FCC0(Btl_MonCtx* ctx, u32 kind, u32 c);
void f_DllBattle_0006D88C(Btl_MonCtx* ctx, Btl_CmdRecord* rec);
void f_DllBattle_0006D88C(Btl_MonCtx* ctx);
u32 f_DllBattle_0005CCC4();
u8 f_DllBattle_00079690(Btl_MonCtx* ctx, u32 c);
