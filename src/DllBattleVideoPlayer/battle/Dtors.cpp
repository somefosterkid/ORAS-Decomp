#include "DllBattleVideoPlayer/Buffered.h"

// 0xB34 (D0) not matched: the game reaches the buffer by post-incrementing this, we load [r4+8]
//! DllBattleVideoPlayer:0x00000B5C Unk_DllBattleVideoPlayer_vtable_0000FDF8D2Ev
Unk_DllBattleVideoPlayer_vtable_0000FDF8::Unk_DllBattleVideoPlayer_vtable_0000FDF8() { m_buffer.m_data = 0; }
