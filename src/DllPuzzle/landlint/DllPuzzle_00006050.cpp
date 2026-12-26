//! DllPuzzle:0x00006050 sub_DllPuzzle_00006050
#include "types.h"
#include "DllPuzzle/PuzzleBoard.h"
#include "DllPuzzle/sub_DllPuzzle_00000380.h"
#include "DllPuzzle/sub_DllPuzzle_000003B8.h"
#include "DllPuzzle/sub_DllPuzzle_000005A8.h"
#include "gdata/DllPuzzle/DllPuzzle_PuzzleBoard.h"

extern "C" int sub_DllPuzzle_000003E8(app::util::LytUtil *a0, gfl::grp::RenderTargetController *a1, s32 a2, void *a3);
extern "C" int sub_DllPuzzle_000003F0(app::util::LytUtil *a0, gfl::grp::RenderTargetController *a1, u32 a2, void *a3);

extern "C" void sub_DllPuzzle_00006050(PuzzleBoard *arg0) {
    u8 buf[12];
    arg0->m_18 = 0;
    arg0->m_19 = 0;
    arg0->m_1c = 0;
    arg0->m_20 = -1;
    arg0->m_24 = -1;
    arg0->m_25 = -1;
    arg0->m_26 = 8;
    arg0->m_2c = 0;
    arg0->m_44 = 3;
    arg0->m_48 = 0;
    arg0->m_49 = 0;
    arg0->m_4a = 0;
    sub_DllPuzzle_00000380(&arg0->m_4, arg0->m_14, 0);
    sub_DllPuzzle_00000380(&arg0->m_4, arg0->m_14, 0x1d);
    sub_DllPuzzle_000003E8(&arg0->m_4, arg0->m_14, 0x14f, buf);
    sub_DllPuzzle_00000380(&arg0->m_4, arg0->m_14, 0x1e);
    u32 i = 0;
    do {
        PuzzleBoardEntry *e = &data_DllPuzzle_0000ED34[i];
        sub_DllPuzzle_000003F0(&arg0->m_4, arg0->m_14, e->m_0, buf);
        sub_DllPuzzle_00000380(&arg0->m_4, arg0->m_14, e->m_0);
        sub_DllPuzzle_000003B8(&arg0->m_4, arg0->m_14, e->m_4);
        i = (i + 1) & 0xff;
    } while (i < 0x34);
    i = 0;
    do {
        sub_DllPuzzle_000005A8(arg0->m_30[i]);
        i = (i + 1) & 0xff;
    } while (i < 2);
}
