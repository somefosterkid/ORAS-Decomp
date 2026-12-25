#ifndef INCLUDE_DLLWAZAOMOIDASHI_UNK_STRUCT_00000E60_H
#define INCLUDE_DLLWAZAOMOIDASHI_UNK_STRUCT_00000E60_H

#include "types.h"

// The objects DllWazaOmoidashi:00000E60 works on; names are guesses, only the offsets are the game's.
extern "C" s32 sub_DllWazaOmoidashi_00000238(u32 a, u32 b, u32 c);
struct Unk_DllWazaOmoidashi_Buttons_Anim;
extern "C" s32 sub_DllWazaOmoidashi_00000260(Unk_DllWazaOmoidashi_Buttons_Anim *anim, int enable);

struct Unk_DllWazaOmoidashi_Buttons_Up {
    u8 unk_0[0x90];
    Unk_DllWazaOmoidashi_Buttons_Anim *m_90;
    u8 unk_94[0xd];
    u8 m_a1;  // +0xa1

    void SetEnable(bool enable)
    {
        m_a1 = enable;
        sub_DllWazaOmoidashi_00000260(m_90, enable);
    }
};

struct Unk_DllWazaOmoidashi_Buttons_Down {
    u8 unk_0[0x94];
    Unk_DllWazaOmoidashi_Buttons_Anim *m_94;
    u8 unk_98[0xd];
    u8 m_a5;  // +0xa5

    void SetEnable(bool enable)
    {
        m_a5 = enable;
        sub_DllWazaOmoidashi_00000260(m_94, enable);
    }
};

struct Unk_DllWazaOmoidashi_Views {
    u8 unk_0[0x7c];
    Unk_DllWazaOmoidashi_Buttons_Up *m_7c;
    u8 unk_80[0x4];
    Unk_DllWazaOmoidashi_Buttons_Down *m_84;

    void SetEnable(bool enable)
    {
        m_7c->SetEnable(enable);
        m_84->SetEnable(enable);
    }
};

// eight bytes copied from the module's table
struct Unk_DllWazaOmoidashi_Label {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllWazaOmoidashi_struct_00000E60;

// a state of the screen's sequence: called with its own step counter, true when it is done
typedef s32 (Unk_DllWazaOmoidashi_struct_00000E60::*Unk_DllWazaOmoidashi_State)(s32 *seq);

struct Unk_DllWazaOmoidashi_StateEntry {
    Unk_DllWazaOmoidashi_State m_func;
    s32 m_seq;

    void Set(Unk_DllWazaOmoidashi_State func)
    {
        m_func = func;
        m_seq = 0;
    }
};

struct Unk_DllWazaOmoidashi_Panel {
    Unk_DllWazaOmoidashi_StateEntry m_stack[4];
    s32 m_count;                       // +0x30
    Unk_DllWazaOmoidashi_Label m_34;  // +0x34

    void Push(Unk_DllWazaOmoidashi_State func)
    {
        m_stack[m_count].Set(func);
        m_count++;
    }
};

struct Unk_DllWazaOmoidashi_Table_00006000 {
    u8 unk_0[0x50];
    Unk_DllWazaOmoidashi_Label m_50;  // +0x50
    Unk_DllWazaOmoidashi_Label m_58;  // +0x58
};

struct Unk_DllWazaOmoidashi_struct_00000E60 {
    u8 unk_0[0x40];
    Unk_DllWazaOmoidashi_Views *m_40;  // +0x40
    Unk_DllWazaOmoidashi_Panel *m_44;  // +0x44
    u8 m_48;
    u8 m_49;
};
#endif
