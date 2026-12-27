//@flags: fpreg
//! DllPuzzle:0x0000419C sub_DllPuzzle_0000419C
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_0000419C.h"

extern "C" const u8 data_DllPuzzle_0000D000[];
extern "C" u32 sub_DllPuzzle_000002B8(u32 n);
extern "C" void sub_DllPuzzle_000002D8(s32 a, s32 b, s32 c);
extern "C" void sub_DllPuzzle_000004C0(Unk_DllPuzzle_0000419C_View *view, s32 a, s32 b, s32 c, s32 d);
extern "C" void sub_DllPuzzle_00003310(Unk_DllPuzzle_0000419C *self, u8 idx);
extern "C" void sub_DllPuzzle_00006728(Unk_DllPuzzle_0000419C *self, u8 card);

static __forceinline u8 GetKind(const Unk_DllPuzzle_0000419C_Kind *p)
{
    u8 kind = p->m_0;
    if (kind == 3) {
        kind = p->m_1;
    }
    if (kind >= 3) {
        sub_DllPuzzle_000002D8(0, 0, 0);
    }
    return kind;
}

extern "C" void sub_DllPuzzle_0000419C(Unk_DllPuzzle_0000419C *self)
{
    self->m_3c->vf4(1);
    if (self->m_1644[self->m_1668].m_0 == -1 && self->m_1644[self->m_1668].m_1 == -1) {
        self->m_1669 = 1;
        u8 count = data_DllPuzzle_0000D000[GetKind(self->m_34->m_2c)];
        for (u8 i = 0; i < count; i++) {
            if (self->m_78[i].m_0 == 0) {
                self->m_1669 = 0;
                self->m_78[i].m_0 = 1;
                self->m_1644[self->m_1668].m_0 = i;
                sub_DllPuzzle_00006728(self, self->m_1644[self->m_1668].m_0);
                u8 other;
                do {
                    other = sub_DllPuzzle_000002B8(count);
                } while (self->m_78[other].m_0 != 0);
                self->m_78[other].m_0 = 1;
                self->m_1644[self->m_1668].m_1 = other;
                sub_DllPuzzle_00006728(self, self->m_1644[self->m_1668].m_1);
                self->m_1644[self->m_1668].m_8 = 5;
                break;
            }
        }
        if ((s8)self->m_1669 == 1) {
            self->m_39 = 3;
        }
    } else {
        sub_DllPuzzle_00003310(self, self->m_1668);
    }
    sub_DllPuzzle_000004C0(self->m_3c, self->m_40, 1, 1, 10);
}
