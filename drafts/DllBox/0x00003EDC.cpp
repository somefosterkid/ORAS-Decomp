//@flags: fpreg
//! DllBox:0x00003EDC sub_DllBox_00003EDC
#include "types.h"
#include "gdata/DllBox.h"
#include "proto/sub_DllBox_00011A14.h"
#include "DllBox/Unk_DllBoxDispatch.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxTriple.h"
#include "DllBox/Unk_DllBox_struct_00000A2C.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/Unk_DllBox_00003EDC.h"
extern "C" u32 sub_DllBox_00000188(Unk_DllBoxSink *reader, u32 mode);
extern "C" u32 sub_DllBox_00000190(void *a0, u32 a1);
extern "C" int sub_DllBox_000001D0(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" u32 sub_DllBox_00000330(void *table, s32 index, Unk_DllBoxSink *reader);
extern "C" u32 sub_DllBox_00000338(void *table, s32 box, s32 index, Unk_DllBoxSink *reader, s32 flag);
extern "C" s32 sub_DllBox_0000F574(Unk_DllBox_struct_00000A2C *arg0);
extern "C" s32 sub_DllBox_0000F5E0(Unk_DllBox_00003EDC_Arg0 *self, u16 px, u16 py);
extern "C" u32 sub_DllBox_0000FC88(Unk_DllBoxBase *a0, u32 id, Unk_DllBox_00003EDC_Pos *out, u32 flag);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxDispatch *, Unk_DllBoxSink *, s32, u32);

static __forceinline s32 FindSlot(Unk_DllBox_00003EDC_State *const &state, s32 box, Unk_DllBoxSink *reader)
{
    if (box == 0xFF) {
        for (s32 i = 0; i < 6; i++) {
            if (sub_DllBox_00000330(state->m_504.m_08, i, reader) == 0) {
                return i;
            }
        }
    } else {
        for (s32 i = 0; i < 0x1E; i++) {
            if (sub_DllBox_00000338(state->m_504.m_04, box, i, reader, 1) == 0) {
                return i;
            }
        }
    }
    return 0x1E;
}

static __forceinline void Call1(Unk_DllBoxDispatch * a0, Unk_DllBoxSink * a1, s16 a2, u32 a3) { sub_DllBox_000132B4(a0, a1, a2, a3); }
extern "C" s32 sub_DllBox_00003EDC(Unk_DllBox_00003EDC_Arg0 *arg0)
{
    Unk_DllBox_00003EDC_Sel *sel = &arg0->m_04;
    Unk_DllBox_00003EDC_State *state = arg0->m_50;
    s32 index = FindSlot(state, (s16)sel->m_20, state->m_520);
    if (index == 0x1E) {
        sub_DllBox_000001D0(0x6000C, 0, -1, 0);
        sub_DllBox_00011A14(state->m_000, 0x1A, &arg0->m_54, state->m_520, 0);
        arg0->m_40 = 0x27;
        return 4;
    }
    if (sel->m_20 == 0xFF) {
        if (sub_DllBox_00000190(sel->m_00->m_08, 3) != 0) {
            sub_DllBox_000001D0(0x6000C, 0, -1, 0);
            s32 ret = 0x27;
            sub_DllBox_00011A14(state->m_000, 7, &arg0->m_54, state->m_520, 0);
            arg0->m_40 = 0x27;
            return ret;
        }
        Call1(&arg0->m_50->m_504, arg0->m_50->m_520, (s16)sel->m_20, sel->m_1E);
        if (sub_DllBox_00000188(state->m_520, 2) != 0) {
            sub_DllBox_000001D0(0x6000C, 0, -1, 0);
            s32 ret_2 = 0x27;
            sub_DllBox_00011A14(state->m_000, 6, &arg0->m_54, state->m_520, 0);
            arg0->m_40 = 0x27;
            return ret_2;
        }
    }
    sub_DllBox_000001D0(0x60001, 0, -1, 0);
    Unk_DllBox_00003EDC_Pos pos;
    if (sel->m_20 == 0xFF) {
        sub_DllBox_0000FC88(reinterpret_cast<Unk_DllBoxBase *>(state->m_000), index, &pos, 1);
    } else {
        sub_DllBox_0000FC88(reinterpret_cast<Unk_DllBoxBase *>(state->m_000), index, &pos, 0);
        state->m_550 = 0;
    }
    u16 val = (u16)(u32)(pos.x + 160.0f);
    u16 val_2 = (u16)(u32)(120.0f - pos.y);
    sub_DllBox_0000F5E0(arg0, val, val_2);
    Unk_DllBoxUiCtx *ctx = state->m_000;
    for (s32 i = 0; i < 3; i++) {
        sub_DllBox_000001B8(ctx->m_04, 2, (&data_DllBox_000208D0)[i * 2], 0);
    }
    return sub_DllBox_0000F574(reinterpret_cast<Unk_DllBox_struct_00000A2C *>(arg0));
}
