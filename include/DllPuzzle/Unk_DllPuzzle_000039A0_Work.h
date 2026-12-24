#ifndef DLLPUZZLE_UNK_DLLPUZZLE_000039A0_WORK_H
#define DLLPUZZLE_UNK_DLLPUZZLE_000039A0_WORK_H

#include "types.h"

struct Unk_DllPuzzle_000039A0_Info
{
    u8 m_0;
    u8 m_1;
    u8 m_2[0x60];
    u8 m_62;
    u8 m_63;
    u8 m_64;
};

struct Unk_DllPuzzle_000039A0_Owner
{
    u8 m_0[0x2C];
    Unk_DllPuzzle_000039A0_Info *m_2c;
};

class Unk_DllPuzzle_000039A0_Listener
{
public:
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual void v_c();
    virtual void v_10(s32 value);
};

struct Unk_DllPuzzle_000039A0_Sub4
{
    u8 m_0[0x30];
};

struct Unk_DllPuzzle_000039A0_Pair
{
    s32 m_0;
    s32 m_4;
};

struct Unk_DllPuzzle_000039A0_Piece
{
    u8 m_0;
    u8 m_1[7];
    Unk_DllPuzzle_000039A0_Pair m_8;
    u8 m_10[0x48];
    s32 m_58;
    u8 m_5c[8];
    s32 m_64;
    u8 m_68[0xC];
};

struct Unk_DllPuzzle_000039A0_Slot
{
    s8 m_0;
    s8 m_1;
    s32 m_4;
    s32 m_8;
};

struct Unk_DllPuzzle_000039A0_Work
{
    u8 m_0[4];
    Unk_DllPuzzle_000039A0_Sub4 m_4;
    Unk_DllPuzzle_000039A0_Owner *m_34;
    u8 m_38;
    u8 m_39;
    Unk_DllPuzzle_000039A0_Listener *m_3c;
    s32 m_40;
    u8 m_44[0x40];
    Unk_DllPuzzle_000039A0_Piece m_84[47];
    u8 m_15d0[0x68];
    s32 m_1638;
    u8 m_163c[8];
    Unk_DllPuzzle_000039A0_Slot m_1644[3];
    s8 m_1668;
    u8 m_1669;
    u8 m_166a;
    u8 m_166b;
    s32 m_166c;
};

#endif
