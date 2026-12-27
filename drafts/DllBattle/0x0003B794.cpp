//@flags: fpreg
//! DllBattle:0x0003B794 sub_DllBattle_0003B794
#include "types.h"
#include "DllBattle/BtlPosList.h"
#include "DllBattle/Unk_DllBattle_0003B794.h"

extern "C" void *sub_DllBattle_000001E8(u32 size, void *heap);
extern "C" s32 sub_DllBattle_00000A70(Unk_DllBattle_0003B794_Item *item);
extern "C" s32 sub_DllBattle_00000A78(Unk_DllBattle_0003B794_Item *item);
extern "C" s32 sub_DllBattle_00000A80(void *a0);
extern "C" void sub_DllBattle_00000A88(void *a0, s32 a1, s32 a2);
extern "C" s32 sub_DllBattle_00000F58(Unk_003A7FE0 *a0, u32 a1);
extern "C" void sub_DllBattle_00001050(Unk_003A7FE0 *a0, u32 a1);
extern "C" Unk_DllBattle_0003B794_Item *sub_DllBattle_00001058(void *mem);
extern "C" void sub_DllBattle_00001060(Unk_DllBattle_0003B794_Item *item, void *a1, void *a2, s32 a3, s32 a4, s32 a5);
extern "C" s32 sub_DllBattle_00001068(Unk_DllBattle_0003B794_Item *item);
extern "C" void sub_DllBattle_00001070(void *a0, void *a1, s32 a2);
extern "C" void sub_DllBattle_00001078(void *a0, s32 a1, void *a2);
extern "C" void sub_DllBattle_000638A8(Unk_DllBattle_0003B794_View *view, s32 a1, s32 a2, Unk_DllBattle_0003B794_View *a3);
extern "C" Unk_DllBattle_0003B794_View *sub_DllBattle_00063B34(void *mem, Unk_DllBattle_0003B794 *owner, s32 a2);
extern "C" void sub_DllBattle_00063B80(Unk_DllBattle_0003B794_View *view, Unk_DllBattle_0003B794_Item *item, s32 pos, s32 index, s32 a4);
extern "C" void sub_DllBattle_0007C5F0(Unk_DllBattle_0003B794 *self, s8 a1, s32 a2);
extern "C" const BtlPosList4 data_DllBattle_000E0BA4[];
struct Unk_main_Heap;
extern "C" void sub_DllBattle_0003B794(Unk_DllBattle_0003B794 *self) {
    s32 side;
    s32 j;
    s32 i;
    u8* p_1ac10 = &self->m_1ac;
    if ((*p_1ac10) == 0) {
        if (!(self->m_1b4)) {
            side = 0;
        } else {
            side = 1;
        }
        sub_DllBattle_00001050(&self->m_1c0[side], self->m_1b8[side]);
        void * mem = sub_DllBattle_000001E8(0x160,*(Unk_main_Heap **)(side + 0x60));
        if (mem) {
            mem = sub_DllBattle_00063B34(mem, self, 0);
        }
        self->m_1c8 = static_cast<Unk_DllBattle_0003B794_View *>(mem);
        sub_DllBattle_000638A8(self->m_1c8, sub_DllBattle_00000F58(&self->m_1c0[side], 0), 0x2010, self->m_1c8);
        BtlPosList4 pos = data_DllBattle_000E0BA4[2];
        s32 count = sub_DllBattle_00000A80(self->m_1c8->m_f4);
        for (j = 0; j < count; j++) {
            sub_DllBattle_00000A88(self->m_1c8->m_f4, j, 0x10);
        }
        for (i = 0; i < 3; i++) {
            void * p = sub_DllBattle_000001E8(0x4c,*(Unk_main_Heap **)(side + 0x60));
            self->m_1cc[i] = p ? sub_DllBattle_00001058(p) : 0;
            sub_DllBattle_00001060(self->m_1cc[i], self->m_68, self->m_74[side], sub_DllBattle_00000F58(&self->m_1c0[side], i + 1), 0, 1);
            s32 ok = 0;
            s32 h0 = i;
            switch (h0) {
            case 0:
                ok = sub_DllBattle_00000A70(self->m_1cc[0]);
                break;
            case 1:
                ok = sub_DllBattle_00000A78(self->m_1cc[1]);
                break;
            case 2:
                ok = sub_DllBattle_00001068(self->m_1cc[2]);
                break;
            }
            if (!(ok)) {
                if (self->m_1cc[h0]) {
                    delete self->m_1cc[h0];
                    self->m_1cc[h0] = 0;
                }
            } else {
                sub_DllBattle_00063B80(self->m_1c8, self->m_1cc[h0], pos.m[h0], h0, 1);
            }
        }
        (*p_1ac10) = 1;
        self->m_1b4 = self->m_1b4 == 0;
        sub_DllBattle_00001070(self->m_1ec, self->m_1dc, 0);
        sub_DllBattle_00001078(self->m_1ec, 0x10, self->m_1d8);
        sub_DllBattle_0007C5F0(self, self->m_263, 1);
    }
}
