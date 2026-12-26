//@flags: fpreg
//! DllPorocCase:0x00003BD8 sub_DllPorocCase_00003BD8
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_00003BD8.h"

extern "C" void sub_DllPorocCase_00000224(Unk_DllPorocCase_00003BD8_Self *, s32, s32, s32);
extern "C" void *sub_DllPorocCase_000004DC(Unk_DllPorocCase_00003BD8_Self *);
extern "C" void *sub_DllPorocCase_00000504(Unk_DllPorocCase_00003BD8_Self *, s32);
extern "C" u32 sub_DllPorocCase_00000544(u32, u32);
extern "C" void *sub_DllPorocCase_00000574(void *, s32);
extern "C" void *sub_DllPorocCase_00000584(void *);
extern "C" void sub_DllPorocCase_0000058C(void *, s32, u32);
extern "C" void sub_DllPorocCase_00000594(void *, s32, u32, s32);
extern "C" void sub_DllPorocCase_0000059C(void *, s32, s32, s32, s32, s32);
extern "C" void sub_DllPorocCase_0000062C(Unk_DllPorocCase_00003BD8_Obj94 *, s32);
extern "C" void sub_DllPorocCase_00000634(void *, s32, s32);
extern "C" void sub_DllPorocCase_0000063C(void *, s32);
extern "C" void sub_DllPorocCase_00000644(void *, s32);
extern "C" void sub_DllPorocCase_0000064C(void *);
extern "C" void sub_DllPorocCase_00000654(void *);
extern "C" void sub_DllPorocCase_0000066C(void *, s32, s32, s32);
extern "C" void sub_DllPorocCase_000006C4(void *, s32);
extern "C" void sub_DllPorocCase_000090F8(void *, s32, void *, s32, s32);
extern "C" void sub_DllPorocCase_00009208(void *, s32);
extern "C" u32 data_DllPorocCase_0000F274[];

static __forceinline void HideParts(Unk_DllPorocCase_00003BD8_Self *self, const s32 &visible)
{
    Unk_DllPorocCase_00003BD8_Self *self_s = self;
    Unk_DllPorocCase_00003BD8_Obj94 *obj = self->m_94;
    sub_DllPorocCase_0000062C(obj, visible);
    if (obj->m_bc != 0) {
        sub_DllPorocCase_00009208(obj->m_bc, visible);
    }
    sub_DllPorocCase_00000634(self_s->m_d0, 0, visible);
    sub_DllPorocCase_00000634(self_s->m_d0, 2, visible);
}

static __forceinline void ShowParts(Unk_DllPorocCase_00003BD8_Self *self, const s32 &visible)
{
    sub_DllPorocCase_0000063C(self->m_c4, visible);
    sub_DllPorocCase_00000634(self->m_d0, 1, visible);
}

static __forceinline void SetWordValue(void *heap, s32 value)
{
    { s32 arg1_1 = 0; s32 arg1_3 = 1; sub_DllPorocCase_0000066C(sub_DllPorocCase_00000584(heap), arg1_1, value, arg1_3); }
}

static __forceinline void SetWordNumber(void *heap, u32 value)
{
    sub_DllPorocCase_0000058C(sub_DllPorocCase_00000584(heap), 0, value);
}

extern "C" void sub_DllPorocCase_00003BD8(Unk_DllPorocCase_00003BD8_Self *self)
{
    HideParts(self, 0);
    { s32 arg1_1 = 1; ShowParts(self, arg1_1); }
    sub_DllPorocCase_000006C4(self->m_c4, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x2DF, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x2E8, 1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x350, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x34E, 0);
    sub_DllPorocCase_00000644(self->m_d0, 1);
    sub_DllPorocCase_0000064C(self->m_d0);
    sub_DllPorocCase_00000654(self->m_d0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x39A, 0);
    Unk_DllPorocCase_00003BD8_Table *table = self->m_80;
    for (s32 i = 0; i < table->m_300; i++) {
        if (table->m_0[i].m_0 == self->m_e4) {
            self->m_e8 = table->Value(i);
            break;
        }
    }
    sub_DllPorocCase_000090F8(self->m_88, self->m_e4, sub_DllPorocCase_00000574(sub_DllPorocCase_00000504(self, 0), 0x3BD), 0, 0);
    sub_DllPorocCase_0000059C(sub_DllPorocCase_00000584(sub_DllPorocCase_000004DC(self)), 0, self->m_e8, 3, 0, 1);
    sub_DllPorocCase_00000224(self, 0, 0x3BF, 8);
    SetWordValue(sub_DllPorocCase_000004DC(self), self->m_e4);
    sub_DllPorocCase_00000224(self, 0, 0x3AE, 0x33);
    u32 number = sub_DllPorocCase_00000544(self->m_ec, self->m_f0);
    SetWordNumber(sub_DllPorocCase_000004DC(self), number);
    sub_DllPorocCase_00000224(self, 0, 0x2E5, 0xB);
    for (s32 i = 0; i < 6; i++) {
        sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, data_DllPorocCase_0000F274[i], 0);
    }
}
