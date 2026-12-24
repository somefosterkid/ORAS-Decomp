//@flags: fpreg
//! DllNumberInput:0x00000F7C sub_DllNumberInput_00000F7C
#include "types.h"
#include "Vec3.h"
#include "Unk_main_small_00353EDC.h"
#include "DllNumberInput/NumberInputPad.h"

extern NumberInputTables data_DllNumberInput_00002008;

extern "C" {
void sub_DllNumberInput_000001E8(u32 a, u32 b, s32 c, u32 d);
void sub_DllNumberInput_00000F30(NumberInputView *view, s32 pos, s32 digit);
Vec3Ret sub_DllNumberInput_00000298(Unk_main_LytHolder *o, s32 row, u32 id);
#include "DllNumberInput/sub_DllNumberInput_000002A0.h"
void sub_DllNumberInput_000001A8(Unk_main_LytHolder *o, s32 row, u32 id, u32 v);
void sub_DllNumberInput_00000200(Unk_Tiny65 *o, u8 v);
#include "DllNumberInput/sub_DllNumberInput_000001B0.h"
void sub_DllNumberInput_000003D8(NumberInputPad *pad);
void sub_DllNumberInput_000002A8(u32 a, u32 b, u32 c, u32 d);
void sub_DllNumberInput_00000208(u32 a, u32 b, u32 c);
u32 sub_DllNumberInput_00001330(NumberInputKeys *keys);
void sub_DllNumberInput_0000129C(NumberInputView *view, u32 pane);
}

static __forceinline void MoveCaret(NumberInputView *view, u32 pane)
{
    Vec3Ret pos = sub_DllNumberInput_00000298(view->m_layout, 0, pane);
    f32 x = pos.x;
    pos = sub_DllNumberInput_00000298(view->m_layout, 0, 0xf6);
    pos.x = x;
    sub_DllNumberInput_000002A0(view->m_layout, 0, 0xf6, &pos);
}

static __forceinline void SelectKey(NumberInputKeys *keys, u32 code)
{
    const NumberInputKeyEntry *table = data_DllNumberInput_00002008.m_keys;
    u32 i = 0;
    do {
        if (table[i].m_code == code) {
            sub_DllNumberInput_00000200(keys->m_cursor, i);
            return;
        }
    } while (++i < 0x2e);
    sub_DllNumberInput_00000208(0, 0, 0);
}

static __forceinline void SetDigit(NumberInputView *view, s32 pos, s32 digit)
{
    if (digit != -1) {
        sub_DllNumberInput_000001B0(view->m_layout, 0, ((u32) (data_DllNumberInput_00002008.m_digitPanes[pos])), digit + 2, 0);
    } else {
        sub_DllNumberInput_000001B0(view->m_layout, 0, ((u32) (data_DllNumberInput_00002008.m_digitPanes[pos])), 0x28, 0);
    }
}

extern "C" s32 sub_DllNumberInput_00000F7C(NumberInputPad *pad, u32 key)
{
    const int kHeld6000C = 0x6000C;
    u32 se = kHeld6000C;
    NumberInputWork *work = pad->m_work;
    if (key == 0x24) {
        if (pad->m_num != 0) {
            sub_DllNumberInput_000001E8(0x60003, 0, -1, 0);
            pad->m_num--;
            pad->m_digits[pad->m_num] = -1;
            sub_DllNumberInput_00000F30(work->m_view, pad->m_num, pad->m_digits[pad->m_num]);
            MoveCaret(work->m_view, data_DllNumberInput_00002008.m_digitPanes[pad->m_num]);
            sub_DllNumberInput_000001A8(work->m_view->m_layout, 0, 0xf6, 1);
            return 4;
        }
    } else if (key == 0x25) {
        sub_DllNumberInput_000001E8(0x60002, 0, -1, 0);
        if (pad->m_num != pad->m_max) {
            for (s32 i = pad->m_num; i < pad->m_max; i++) {
                pad->m_digits[i] = 9;
                SetDigit(work->m_view, i, pad->m_digits[i]);
            }
            sub_DllNumberInput_000001A8(work->m_view->m_layout, 0, 0xf6, 0);
        }
        sub_DllNumberInput_000003D8(pad);
        { s32 *g_10 = &pad->m_10; (*g_10) = 5;
        {
            s32 done = 1;
            sub_DllNumberInput_000002A8(2, 0, 8, 0);
            pad->m_14 = done;
        }
        return 2; }
} else {
        if (pad->m_num != pad->m_max) {
            sub_DllNumberInput_000001E8(0x60001, 0, -1, 0);
            pad->m_digits[pad->m_num] = key;
            sub_DllNumberInput_00000F30(work->m_view, pad->m_num, key);
            pad->m_num++;
            MoveCaret(work->m_view, data_DllNumberInput_00002008.m_digitPanes[pad->m_num]);
            if (pad->m_num == pad->m_max) {
                sub_DllNumberInput_000001A8(work->m_view->m_layout, 0, 0xf6, 0);
                SelectKey(work->m_keys, 0x25);
                sub_DllNumberInput_0000129C(work->m_view, sub_DllNumberInput_00001330(work->m_keys));
            }
            return 4;
        }
    }
    sub_DllNumberInput_000001E8(se, 0, -1, 0);
    return 4;
}
