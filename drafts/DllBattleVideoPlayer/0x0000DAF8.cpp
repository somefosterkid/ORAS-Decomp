//! DllBattleVideoPlayer:0x0000DAF8 f_DllBattleVideoPlayer_0000DAF8
// twin of DllBattleVideoPlayer:0x00009E48 f_DllBattleVideoPlayer_00009E48 (tools/g6/twinxfer.py, distance 1)
// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllBattleVideoPlayer/Unk_f_DllBattleVideoPlayer_00008718_Arg0.h"
#include "DllBattleVideoPlayer/Unk_f_DllBattleVideoPlayer_0000D9C4_Arg0.h"
#include "DllBattleVideoPlayer/Unk_f_DllBattleVideoPlayer_0000D9D8_Arg0.h"
#include "DllBattleVideoPlayer/Unk_f_DllBattleVideoPlayer_00009E48_Arg0.h"
#include "DllBattleVideoPlayer/Unk_f_DllBattleVideoPlayer_00009E84_Arg0.h"
#include "DllBattleVideoPlayer/Unk_f_DllBattleVideoPlayer_0000AF38_Arg0.h"
#include "DllBattleVideoPlayer/Unk_f_DllBattleVideoPlayer_0000B864_Arg0.h"

u32 f_DllBattleVideoPlayer_00000188();
u32 f_DllBattleVideoPlayer_00000520(u32, u32, u32);
u32 f_DllBattleVideoPlayer_000006F8(u32);
u32 f_DllBattleVideoPlayer_00000578();
u32 f_DllBattleVideoPlayer_00000660(u32, u32);
u32 f_DllBattleVideoPlayer_00000230(u32, u32, u32, u32);
u32 f_DllBattleVideoPlayer_00000668(u32, u32);
u32 f_DllBattleVideoPlayer_00000AB0(u8 *);
u32 f_DllBattleVideoPlayer_00000AB8(u8 *);
u32 f_DllBattleVideoPlayer_00000AC0();

u32 f_DllBattleVideoPlayer_0000DAF8(Unk_f_DllBattleVideoPlayer_00009E48_Arg0 *a0, u32 a1, u32 a2)
{
    u32 v0 = f_DllBattleVideoPlayer_00000578();
    f_DllBattleVideoPlayer_00000660(v0, a2);
    a0->m_2c = (u8)1;
    u32 v3 = f_DllBattleVideoPlayer_00000230((u32)2, (u32)0, (u32)8, (u32)0);
    a0->m_28 = 1;
    return v3;
}