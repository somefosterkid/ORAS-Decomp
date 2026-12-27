//! DllPuzzle:0x00004B30 sub_DllPuzzle_00004B30
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_StepView.h"

extern "C" s32 sub_DllPuzzle_00006264(void *a0, s32 a1);
extern "C" s32 sub_DllPuzzle_000003B0(Unk_DllPuzzle_LytView *a0, s32 a1);
extern "C" s32 sub_DllPuzzle_000003D0(Unk_DllPuzzle_LytHandle *a0, Unk_DllPuzzle_LytView *a1, s32 a2);
extern "C" s32 sub_DllPuzzle_000003B8(Unk_DllPuzzle_LytHandle *a0, Unk_DllPuzzle_LytView *a1, s32 a2);
extern "C" s32 sub_DllPuzzle_00000380(Unk_DllPuzzle_LytHandle *a0, Unk_DllPuzzle_LytView *a1, s32 a2);
extern "C" s32 sub_DllPuzzle_00000388(Unk_DllPuzzle_LytHandle *a0, Unk_DllPuzzle_LytView *a1, s32 a2);
extern "C" s32 sub_DllPuzzle_000003C0(Unk_DllPuzzle_LytHandle *a0, Unk_DllPuzzle_LytView *a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 sub_DllPuzzle_00000390(Unk_DllPuzzle_LytHandle *a0, Unk_DllPuzzle_LytView *a1, s32 a2, Unk_DllPuzzle_MsgData *a3, s32 a4);
extern "C" void sub_DllPuzzle_00000548(Unk_DllPuzzle_Cursor *a0, s32 a1, s32 a2);
extern "C" void sub_DllPuzzle_00000550(Unk_DllPuzzle_Cursor *a0, s32 a1, s32 a2);
extern "C" void sub_DllPuzzle_00000558(Unk_DllPuzzle_Cursor *a0, s32 a1, s32 a2);
extern "C" s32 sub_DllPuzzle_00000560(Unk_DllPuzzle_Cursor *a0);
extern "C" void sub_DllPuzzle_000003E0(s32 a0, s32 a1, s32 a2, s32 a3);

static __forceinline void Step1(Unk_DllPuzzle_StepView * &self) {
    if (self->m_C->m_2C->m_62 == 1 || self->m_C->m_2C->m_0 != 3) {
            self->m_24 = 0;
        } else if (sub_DllPuzzle_00006264(self, 1) != 0) {
            self->m_24++;
        }
}
static __forceinline void Step2(Unk_DllPuzzle_StepView * &self) {
    s32 result;
    result = sub_DllPuzzle_00000560(self->m_40);
            if (result != -1 && (u8)result == 0) {
                self->m_24++;
            }
}
static inline void Part_sub_DllPuzzle_00004B30_r(Unk_DllPuzzle_StepView * self) {
    sub_DllPuzzle_000003B8(&self->m_4, self->m_14, 0);
    sub_DllPuzzle_00000380(&self->m_4, self->m_14, 0xA1);
    self->m_18 = 1;
    self->m_24 = -1;
}
extern "C" void sub_DllPuzzle_00004B30(s32 arg0, Unk_DllPuzzle_StepView *self) {
    s32 result;
    s32 val;
    switch (self->m_24) {
    case -1:
        Step1(self);
        break;
    case 0:
        if (self->m_C->m_2C->m_62 == 1) {
            self->m_24 = 1;
        } else if (sub_DllPuzzle_000003B0(self->m_14, 0xD) != 0) {
            if (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 0xD) != 0) {
                sub_DllPuzzle_000003B8(&self->m_4, self->m_14, 0xD);
                self->m_24++;
            }
        } else {
            sub_DllPuzzle_000003C0(&self->m_4, self->m_14, 0xD, 0, 1);
            sub_DllPuzzle_00000388(&self->m_4, self->m_14, 0xCB);
            sub_DllPuzzle_00000388(&self->m_4, self->m_14, 0xC9);
            Unk_DllPuzzle_StepEnv * h0 = self->m_C;
            Unk_DllPuzzle_MsgData * h1 = self->m_C->m_20;
            if (h0->m_2C->m_0 != 3) {
                {
                    sub_DllPuzzle_00000390(&self->m_4, (*(&self->m_14)), 0xC9, h1, 0x7C);
                }
            } else {
                sub_DllPuzzle_00000390(&self->m_4, self->m_14, 0xC9, self->m_C->m_20, 0x7D);
            }
        }
        break;
    case 1:
        if (self->m_C->m_2C->m_62 == 1) {
            self->m_24 = 2;
        } else if (sub_DllPuzzle_000003B0(self->m_14, 5) == 0) {
            sub_DllPuzzle_000003C0(&self->m_4, self->m_14, 5, 0, 1);
            sub_DllPuzzle_00000388(&self->m_4, self->m_14, 0x34);
            sub_DllPuzzle_00000550(self->m_40, 0, 0);
            sub_DllPuzzle_00000558(self->m_40, 0, 1);
            Unk_DllPuzzle_StepEnv * h2 = self->m_C;
            Unk_DllPuzzle_MsgData * arg1_3 = h2->m_20;
            sub_DllPuzzle_00000390(&self->m_4, self->m_14, 0x36, arg1_3, 0x3D);
        } else if (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 5) != 0) {
            sub_DllPuzzle_000003B8(&self->m_4, self->m_14, 5);
            sub_DllPuzzle_00000548(self->m_40, 0, 1);
            self->m_24++;
        }
        break;
    case 2:
        if (self->m_C->m_2C->m_62 != 1) {
            Step2(self);
        } else if (sub_DllPuzzle_000003B0(self->m_14, 0) != 0) {
            if (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 0) != 0) {
                Part_sub_DllPuzzle_00004B30_r(self);
            }
        } else {
            sub_DllPuzzle_000003C0(&self->m_4, self->m_14, 0, 0, 1);
            sub_DllPuzzle_00000388(&self->m_4, self->m_14, 0xA1);
            sub_DllPuzzle_000003E0(0x10005F, 0, -1, 0);
        }
        break;
    case 3:
        if (sub_DllPuzzle_000003B0(self->m_14, 0xE) == 0) {
            sub_DllPuzzle_000003C0(&self->m_4, self->m_14, 0xE, 0, 1);
        }
        if (sub_DllPuzzle_000003B0(self->m_14, 6) == 0) {
            sub_DllPuzzle_000003C0(&self->m_4, self->m_14, 6, 0, 1);
            sub_DllPuzzle_00000558(self->m_40, 0, 1);
        }
        val = 3;
        if (self->m_C->m_2C->m_0 != val) {
            self->m_18 = 1;
            self->m_24 = -1;
        }
        break;
    case 4:
        if (sub_DllPuzzle_000003B0(self->m_14, 0) != 0) {
            if (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 0) != 0) {
                Part_sub_DllPuzzle_00004B30_r(self);
            }
        } else {
            sub_DllPuzzle_000003C0(&self->m_4, self->m_14, 0, 0, 1);
            sub_DllPuzzle_00000388(&self->m_4, self->m_14, 0xA1);
            sub_DllPuzzle_000003E0(0x10005F, 0, -1, 0);
        }
        break;
    }
}
