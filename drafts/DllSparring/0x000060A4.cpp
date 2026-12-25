//@flags: fpreg
//! DllSparring:0x000060A4 sub_DllSparring_000060A4
#include "types.h"
#include "DllSparring/SparringPlayState.h"
#include "DllSparring/Unk_DllSparring_Task60A4.h"

extern "C" const s32 data_DllSparring_00018780[];
extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSparring_00000228(void *layout, s32 group, s32 anim, s32 frame);
extern "C" s32 sub_DllSparring_00000230(void *layout, s32 group, s32 anim, s32 a, s32 b);
extern "C" void sub_DllSparring_00000290(s32 sound, s32 a, s32 b, s32 c);
extern "C" bool sub_DllSparring_00000298(void *layout, s32 group, s32 anim);
extern "C" void sub_DllSparring_000002F0(void *layout, s32 group, s32 a, s32 b);
extern "C" void sub_DllSparring_00000318(void *layout, s32 group, u32 value);
extern "C" u64 sub_DllSparring_000003C0(void);
extern "C" Unk_DllSparring_Result60A4 *sub_DllSparring_0000AF50(Tbl *t, int a, int b);

static __forceinline void PlayAnim(SparringScreen *screen, const s32 &group, s32 anim)
{
    sub_DllSparring_00000228(screen->m_layout, group, anim, 0);
    const s32 &one = 1;
    sub_DllSparring_00000230(screen->m_layout, group, anim, one, one);
}

static __forceinline Unk_DllSparring_Entry60A4 &EntryAt(Unk_DllSparring_Table60A4 *table, u32 index)
{
    if (table->m_4 == 0) {
        sub_DllSparring_000001D0(0, 0, 0);
    }
    return table->m_4[index];
}

extern "C" s32 sub_DllSparring_000060A4(Unk_DllSparring_Task60A4 *self)
{
    switch (self->m_10) {
    case 0:
        {
            SparringScreen *screen = *self->m_18;
            const s32 &digits = 3;
            s32 val = 0x1E;
            sub_DllSparring_0000C378(screen, val, 3, (const SparringDigitPanes *)(data_DllSparring_00018780 - 3), (const SparringDigitPanes *)data_DllSparring_00018780, 0);
            PlayAnim(screen, 0, 0x2A);
            self->m_10++;
            break;
        }
    case 1:
        if (sub_DllSparring_00000298((*self->m_18)->m_layout, 0, 0x2A)) {
            self->m_e8 += 900.0f;
            sub_DllSparring_0000C738(*self->m_18, 1, self->m_e8);
            self->m_10++;
        }
        break;
    case 2:
        if (sub_DllSparring_0000AF50(self->m_20, 1, 0)->m_4 != 3) {
            Unk_DllSparring_Entry60A4 &entry = EntryAt(self->m_160, self->m_e4);
            Unk_DllSparring_Task60A4 * self_in = self;
            PlayAnim(*self_in->m_18, 0, 0x27);
            SparringScreen *screen = *self_in->m_18;
            const s32 &timeout = 0x32;
            sub_DllSparring_00000318(screen->m_layout, 0, entry.m_0);
            sub_DllSparring_000002F0(screen->m_layout, 0, 0x3E, timeout);
            self_in->m_10++;
        }
        break;
    case 3:
        if (sub_DllSparring_00000298((*self->m_18)->m_layout, 0, 0x27)) {
            self->m_14 = 0x1E;
            sub_DllSparring_00000290(0x1000F8, 0, -1, 0);
            self->m_10++;
        }
        break;
    case 4:
        if (--self->m_14 <= 0) {
            PlayAnim(*self->m_18, 0, 0x28);
            self->m_10++;
        }
        break;
    case 5:
        if (sub_DllSparring_00000298((*self->m_18)->m_layout, 0, 0x28)) {
            Unk_DllSparring_Tick60A4 now;
            now.m_value = sub_DllSparring_000003C0();
            self->m_208 = 1;
            self->m_200 = now;
            return 8;
        }
        break;
    }
    return 0xB;
}
