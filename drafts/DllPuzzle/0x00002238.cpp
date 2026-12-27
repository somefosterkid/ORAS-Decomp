//@flags: fpreg
//! DllPuzzle:0x00002238 sub_DllPuzzle_00002238
#include "types.h"
#include "DllPuzzle/PuzzleMenu.h"
#include "DllPuzzle/sub_DllPuzzle_00000388.h"
#include "DllPuzzle/sub_DllPuzzle_00000390.h"
#include "DllPuzzle/sub_DllPuzzle_000003A8.h"

extern "C" {
void sub_DllPuzzle_00002878(PuzzleMenu *self);
s32 sub_DllPuzzle_000003C8(void *win, s32 handle, s32 msg, const PuzzleMenuColor *top, const PuzzleMenuColor *bottom);
void sub_DllPuzzle_00000398(Unk_main_vtable_005DE89C *words, s32 index, s32 value, s32 digits, s32 mode, s32 flag);
void sub_DllPuzzle_000003A0(void *win, s32 handle, s32 v, Unk_main_vtable_005DE89C *words, s32 msg, s32 id);
extern PuzzleMenuMsgRow data_DllPuzzle_0000EFEC[];
extern PuzzleMenuMsgRow data_DllPuzzle_0000F050[];
}

__forceinline void PrintF050(PuzzleMenu *self, u8 i, const PuzzleMenuColor &color, const PuzzleMenuMsgRow &row) {
    sub_DllPuzzle_000003C8((u8 *)&self->m_04, (s32)self->m_3c, row.m_msg[0], &color, &color);
    sub_DllPuzzle_000003C8((u8 *)&self->m_04, (s32)self->m_3c, row.m_msg[1], &color, &color);
    sub_DllPuzzle_000003C8((u8 *)&self->m_04, (s32)self->m_3c, row.m_msg[2], &color, &color);
    sub_DllPuzzle_000003C8((u8 *)&self->m_04, (s32)self->m_3c, row.m_msg[3], &color, &color);
    sub_DllPuzzle_000003C8((u8 *)&self->m_04, (s32)self->m_3c, row.m_msg[4], &color, &color);
}

__forceinline void PrintEFEC(PuzzleMenu *self, u8 i, const PuzzleMenuColor &color, const PuzzleMenuMsgRow &row) {
    s32 r_ = sub_DllPuzzle_000003C8((u8 *)&self->m_04, (s32)self->m_3c, row.m_msg[0], &color, &color);
    sub_DllPuzzle_000003C8((u8 *)&self->m_04, r_, row.m_msg[1], &color, &color);
}

__forceinline void SetTime(PuzzleMenu *self, s32 time) {
    s32 minutes = time / 60;
    s32 seconds = time % 60;
    Unk_main_vtable_005DE89C *words = self->m_0c->m_24;
    sub_DllPuzzle_00000398(words, 0, minutes, 2, 2, 1);
    sub_DllPuzzle_00000398(words, 1, seconds, 2, 2, 1);
}

static __forceinline void Part1(u8 i_1, PuzzleMenu *self_l_1, s8 val_1) { if ( val_1 == i_1 ) { PrintF050 ( self_l_1 , i_1 , PuzzleMenuColor ( 0xff , 0 , 0 , 0xff ) , data_DllPuzzle_0000F050 [ i_1 ] ) ; } else { const s32 & k = 0xff ; PrintF050 ( self_l_1 , i_1 , PuzzleMenuColor ( 0 , 0 , 0 , k ) , data_DllPuzzle_0000F050 [ i_1 ] ) ; } }
extern "C" void sub_DllPuzzle_00002238(PuzzleMenu *self) {
    PuzzleMenuSrc * h0 = self->m_0c;
    void *v = h0->m_20;
    if (self->m_54 == -1) {
        sub_DllPuzzle_00000388(&self->m_04, self->m_3c, 0x54);
        if (self->m_0c->m_2c->m_00 == 3) {
            sub_DllPuzzle_00000388(&self->m_04, self->m_3c, 0x53);
        } else {
            sub_DllPuzzle_00000388(&self->m_04, self->m_3c, 0x34);
        }
        sub_DllPuzzle_00000390(&self->m_04, self->m_3c, 0, v, 9);
        sub_DllPuzzle_00002878(self);
        for (u8 i = 0; i < 3; i++) {
            {
                PuzzleMenuSrc * *g_c = &self->m_0c;
                s8 h1 = (*g_c)->m_2c->m_00;
                if (h1 == 3) {
                    Part1(i, self, self->m_38);
                    sub_DllPuzzle_00000390(&self->m_04, self->m_3c, data_DllPuzzle_0000F050[i].m_msg[0], v, i + 0xa);
                    {
                        PuzzleMenuSrc *q = self->m_0c;
                        sub_DllPuzzle_000003A8(&self->m_04, self->m_3c, v, q->m_24, data_DllPuzzle_0000F050[i].m_msg[1], i + 0x53, self->m_1a[i], 2, 0, 1, 1);
                    }
                    {
                        PuzzleMenuSrc *q = self->m_0c;
                        sub_DllPuzzle_000003A8(&self->m_04, self->m_3c, v, q->m_24, data_DllPuzzle_0000F050[i].m_msg[3], i + 0x10, self->m_2e[i], 5, 0, 1, 1);
                    }
                    continue;
                }
                s32 h2 = self->m_38;
                if (h2 == i) {
                    const s32 &k_2 = 0xff;
                    PrintEFEC(self, i, PuzzleMenuColor(k_2, 0, 0, 0xff), data_DllPuzzle_0000EFEC[i]);
                } else {
                    const s32 &k = 0xff;
                    PrintEFEC(self, i, PuzzleMenuColor(0, 0, 0, k), data_DllPuzzle_0000EFEC[i]);
                }
                sub_DllPuzzle_00000390(&self->m_04, self->m_3c, data_DllPuzzle_0000EFEC[i].m_msg[0], v, i + 0x1c);
                SetTime(self, self->m_10[i]);
                Unk_main_vtable_005DE89C *words = self->m_0c->m_24;
                PuzzleMenuMsgRow held1 = data_DllPuzzle_0000EFEC[i];
                sub_DllPuzzle_000003A0((u8 *)&self->m_04, (s32)self->m_3c, (s32)v, words, held1.m_msg[1], i + 0x22);
            }
        }
        if (self->m_0c->m_2c->m_00 == 3) {
            sub_DllPuzzle_00000390(&self->m_04, self->m_3c, 0xad, v, 0xf);
            {
                PuzzleMenuSrc *q = self->m_0c;
                sub_DllPuzzle_000003A8(&self->m_04, self->m_3c, v, q->m_24, 0xaf, 0x57, self->m_0c->m_2c->m_58, 2, 0, 1, 1);
            }
            {
                PuzzleMenuSrc *q = self->m_0c;
                sub_DllPuzzle_000003A8(&self->m_04, self->m_3c, v, q->m_24, 0xb3, 0x15, self->m_0c->m_2c->m_18, 5, 0, 1, 1);
            }
        } else {
            sub_DllPuzzle_00000390(&self->m_04, self->m_3c, 0xab, v, 0x21);
            s32 time = self->m_0c->m_2c->m_04;
            Unk_main_vtable_005DE89C *words = self->m_0c->m_24;
            s32 minutes = time / 1800;
            s32 seconds = time % 1800 / 30;
            s32 msec = (s32)((f32)(time % 1800 % 30) * 33.333336f);
            sub_DllPuzzle_00000398(words, 0, minutes, 2, 2, 1);
            sub_DllPuzzle_00000398(words, 1, seconds, 2, 2, 1);
            sub_DllPuzzle_00000398(words, 2, msec, 3, 2, 1);
            sub_DllPuzzle_000003A0((u8 *)&self->m_04, (s32)self->m_3c, (s32)v, words, 0xa3, 0x27);
        }
        self->m_54 = 0;
    }
}
