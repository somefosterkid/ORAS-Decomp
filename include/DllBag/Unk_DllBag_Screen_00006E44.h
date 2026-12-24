#ifndef INCLUDE_UNK_DLLBAG_SCREEN_00006E44_H
#define INCLUDE_UNK_DLLBAG_SCREEN_00006E44_H

#include "types.h"
#include "Vec3.h"

// The bag screen that DllBag:0x00006E44 refreshes (offsets only).
struct Unk_DllBag_Win_00006E44 {
    u8 unk_0[8];
    s32 m_8;
    u8 unk_C[0x4C];
    s32 m_58;
};

struct Unk_DllBag_Views_00006E44 {
    Unk_DllBag_Win_00006E44 *m_0;
};

struct Unk_DllBag_State_00006E44 {
    u8 m_0;          // the current tab
    u8 unk_1[0x2F];
    s32 m_30;
    s32 m_34;
};

struct Unk_DllBag_Cursor_00006E44 {
    Unk_DllBag_State_00006E44 *m_0;  // +0x08 of the screen
    u8 unk_4[0x30];
    s32 m_34;        // 5: the last pocket
};

struct Unk_DllBag_Screen_00006E44 {
    u8 unk_0[8];
    Unk_DllBag_Cursor_00006E44 m_8;
    u8 unk_40[0x18];
    Unk_DllBag_Views_00006E44 *m_58;
};

#endif
