//@flags: fpreg
//! DllPCMenu:0x00000BB0 sub_DllPCMenu_00000BB0
#include "types.h"
#include "DllPCMenu/Unk_DllPCMenu_this_00000BB0.h"
extern "C" s32 sub_DllPCMenu_00000180(s32 a0, s32 a1);
extern "C" void sub_DllPCMenu_00000188(u32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllPCMenu_00000190(s32 a0, s32 a1);
extern "C" void sub_DllPCMenu_000001F8(s32 a0, s32 a1, s32 a2);
extern "C" void sub_DllPCMenu_00000220(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" Unk_DllPCMenu_Result_00000BB0 *sub_DllPCMenu_00000228(void *heap, u32 size);
extern "C" s32 sub_DllPCMenu_000005E4(Unk_DllPCMenu_this_00000BB0 *self, s32 state);
extern "C" void sub_DllPCMenu_00001410(Unk_DllPCMenu_Ui_00000BB0 *ui, s32 a1);
extern "C" void sub_DllPCMenu_00001474(Unk_DllPCMenu_this_00000BB0 *self, s32 a1);
extern "C" void sub_DllPCMenu_00001864(Unk_DllPCMenu_this_00000BB0 *self);
extern "C" void sub_DllPCMenu_00001904(Unk_DllPCMenu_this_00000BB0 *self);
extern "C" void sub_DllPCMenu_00001980(void *a0, s32 a1, s32 *list, s32 count, s32 msg);
extern "C" void sub_DllPCMenu_00001AE0(Unk_DllPCMenu_Ui_00000BB0 *ui, s32 a1);
extern "C" void sub_DllPCMenu_00001B48(Unk_DllPCMenu_Ui_00000BB0 *ui, s32 *list, s32 count, s32 *a3);
extern "C" void sub_DllPCMenu_00001F50(Unk_DllPCMenu_this_00000BB0 *self, s32 a1);

static __forceinline void OpenList(Unk_DllPCMenu_this_00000BB0 *self) {
    Unk_DllPCMenu_Work_00000BB0 *work = self->m_28;
    Unk_DllPCMenu_Param_00000BB0 *param = &self->m_4;
    s32 n = 0;
    if (param->m_d == 1) {
        work->m_2c[n++] = 0xA;
    }
    if (param->m_e == 1) {
        work->m_2c[n++] = 0xB;
    }
    work->m_2c[n++] = 0xC;
    sub_DllPCMenu_00001B48(work->m_0, work->m_2c, n, &self->m_2c);
    sub_DllPCMenu_00001980(work->m_4, 1, work->m_2c, n, sub_DllPCMenu_00000180(work->m_0->m_8, 1));
    sub_DllPCMenu_00001904(self);
}

static __forceinline s32 StartFade(Unk_DllPCMenu_this_00000BB0 *const &self, Unk_DllPCMenu_Param_00000BB0 *param, s32 next, s32 flag) {
    param->m_18 = next;
    sub_DllPCMenu_00000220(2, 0, 8, 0);
    self->m_4.m_1c = flag;
    return 2;
}

static __forceinline void SetResult(Unk_DllPCMenu_Param_00000BB0 *param, void *heap, u16 kind) {
    Unk_DllPCMenu_Result_00000BB0 *result = sub_DllPCMenu_00000228(heap, sizeof(Unk_DllPCMenu_Result_00000BB0));
    result->m_word = 0;
    result->m_kind = kind;
    param->m_20 = result;
}

static inline void Part_sub_DllPCMenu_00000BB0_r(Unk_DllPCMenu_Work_00000BB0 * work) {
    sub_DllPCMenu_00000190(work->m_0->m_c, 0);
    work->m_28 = 0;
}
extern "C" s32 sub_DllPCMenu_00000BB0(Unk_DllPCMenu_this_00000BB0 *self, s32 state) {
    Unk_DllPCMenu_this_00000BB0 *self_c = self;
    Unk_DllPCMenu_Work_00000BB0 *work = self_c->m_28;
    Unk_DllPCMenu_Param_00000BB0 *param = &self_c->m_4;
    switch (state) {
    case 0:
    case 1:
        work->m_24 = 0;
        return sub_DllPCMenu_000005E4(self_c, state);
    case 2:
        sub_DllPCMenu_00000188(0xA001E, 0, -1, 0);
        OpenList(self_c);
        Part_sub_DllPCMenu_00000BB0_r(work);
        return 8;
    case 3:
        sub_DllPCMenu_00000188(0xA001E, 0, -1, 0);
        sub_DllPCMenu_00001864(self_c);
        Part_sub_DllPCMenu_00000BB0_r(work);
        return 8;
    case 4:
        return StartFade(self_c, param, 0xF, 1);
    case 5:
        sub_DllPCMenu_00001474(self_c, 2);
        return StartFade(self_c, param, 0xA, 1);
    case 6:
        sub_DllPCMenu_00001474(self_c, 1);
        return StartFade(self_c, param, 0xA, 1);
    case 7:
        sub_DllPCMenu_00001474(self_c, 0);
        return StartFade(self_c, param, 0xA, 1);
    case 8:
        sub_DllPCMenu_00001474(self_c, 3);
        return StartFade(self_c, param, 0xA, 1);
    case 10:
        sub_DllPCMenu_00001AE0(work->m_0, 0);
        sub_DllPCMenu_00000190(work->m_0->m_c, 0);
        sub_DllPCMenu_00001F50(self_c, 0);
        return 0xD;
    case 11:
        sub_DllPCMenu_00001AE0(work->m_0, 0);
        sub_DllPCMenu_00000190(work->m_0->m_c, 0);
        sub_DllPCMenu_00001F50(self_c, 1);
        return 0xD;
    case 13:
        if (self_c->m_4.m_20 != 0) {
            sub_DllPCMenu_000001F8(0, 0, 0);
        } else {
            SetResult(&self_c->m_4, self_c->m_0, 0);
        }
        return StartFade(self_c, param, 0xB, 1);
    case 14:
        if (self_c->m_4.m_20 != 0) {
            sub_DllPCMenu_000001F8(0, 0, 0);
        } else {
            {
                Unk_DllPCMenu_Param_00000BB0 *param_2 = &self_c->m_4;
                void *heap = self_c->m_0;
                Unk_DllPCMenu_Result_00000BB0 *result = sub_DllPCMenu_00000228(heap, sizeof(Unk_DllPCMenu_Result_00000BB0));
                result->m_word = 0;
                result->m_kind = 1;
                param_2->m_20 = result;
            }
        }
        return StartFade(self_c, param, 0xC, 1);
    case 9:
        sub_DllPCMenu_00000188(0xA001F, 0, -1, 0);
        sub_DllPCMenu_00001410(work->m_0, 0);
        sub_DllPCMenu_00001AE0(work->m_0, 0);
        sub_DllPCMenu_00000190(work->m_0->m_c, 0);
        work->m_c = 0;
        return 6;
    case 12:
        sub_DllPCMenu_00000188(0xA001F, 0, -1, 0);
        sub_DllPCMenu_00001410(work->m_0, 0);
        sub_DllPCMenu_00001AE0(work->m_0, 0);
        sub_DllPCMenu_00000190(work->m_0->m_c, 0);
        work->m_c = 0;
        return 6;
    case 15:
        sub_DllPCMenu_00000188(0xA001F, 0, -1, 0);
        sub_DllPCMenu_00001410(work->m_0, 0);
        sub_DllPCMenu_00001AE0(work->m_0, 0);
        sub_DllPCMenu_00000190(work->m_0->m_c, 0);
        work->m_c = 0;
        return 6;
    default:
        sub_DllPCMenu_000001F8(0, 0, 0);
        return 5;
    }
}
