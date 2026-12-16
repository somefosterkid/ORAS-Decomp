//@flags: fpreg
//! DllPuzzle:0x00006264 sub_DllPuzzle_00006264
#include "types.h"
#include "DllPuzzle/PuzzleWidget.h"

extern "C" s32 sub_DllPuzzle_00000388(PuzzleWidgetSub *a, s32 b, s32 c);
extern "C" s32 sub_DllPuzzle_000003B0(s32 a, s32 b);
extern "C" s32 sub_DllPuzzle_000003B8(PuzzleWidgetSub *a, s32 b, s32 c);
extern "C" s32 sub_DllPuzzle_000003C0(PuzzleWidgetSub *a, s32 b, s32 c, s32 d, s32 e);
extern "C" s32 sub_DllPuzzle_000003D0(PuzzleWidgetSub *a, s32 b, s32 c);
extern "C" s32 sub_DllPuzzle_000003E0(s32 a, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllPuzzle_00000720(PuzzleWidgetSub *a, s32 b, s32 c, s32 d);
extern "C" f32 sub_DllPuzzle_00000728(PuzzleWidgetSub *a, s32 b, s32 c);
extern "C" s32 sub_DllPuzzle_00000730(PuzzleWidgetSub *a, s32 b, s32 c, u32 d);

extern "C" s32 sub_DllPuzzle_00006264(PuzzleWidget *arg0, s32 arg1) {
    s32 var_r6 = 0;
    if (!(sub_DllPuzzle_000003B0(arg0->m_14, 1) != 0)) {
        sub_DllPuzzle_000003C0(&arg0->m_4, arg0->m_14, 1, 0, 1);
        sub_DllPuzzle_00000388(&arg0->m_4, arg0->m_14, 0xA1);
        if (arg1 != 0) {
            sub_DllPuzzle_00000720(&arg0->m_4, arg0->m_14, 1, 0);
            sub_DllPuzzle_00000730(&arg0->m_4, arg0->m_14, 1, (u32) sub_DllPuzzle_00000728(&arg0->m_4, arg0->m_14, 1));
        } else {
            sub_DllPuzzle_000003E0(0x10005E, 0, -1, 0);
        }
    } else {
        if ((sub_DllPuzzle_000003D0(&arg0->m_4, arg0->m_14, 1) | arg1) != 0) {
            sub_DllPuzzle_000003B8(&arg0->m_4, arg0->m_14, 1);
            var_r6 = 1;
        }
    }
    return var_r6;
}
