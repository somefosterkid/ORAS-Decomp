//! DllSangoZukan:0x00017864 sub_DllSangoZukan_00017864
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_00017864.h"

extern "C" void *data_006173B4;
extern "C" void *data_006173B8;
extern "C" void sub_DllSangoZukan_00000230(void *a0);
extern "C" void sub_DllSangoZukan_00000238(void *a0);
extern "C" void sub_DllSangoZukan_00000520(Unk_DllSangoZukan_17864_Zukan *zukan, u16 no, u8 *a, u8 *b, u8 *c);
extern "C" u32 sub_DllSangoZukan_000004A0(Unk_DllSangoZukan_17864_Zukan *zukan, u16 no, s32 a);
extern "C" s32 sub_DllSangoZukan_00000498(Unk_DllSangoZukan_17864_Zukan *zukan, u16 no);
extern "C" Unk_DllSangoZukan_17864_Pane *sub_DllSangoZukan_00018D20(void *self, Unk_DllSangoZukan_17864_Entry *entry, s32 a, s32 b, s32 c);

static __forceinline Unk_DllSangoZukan_17864_Zukan *GetZukan(Unk_DllSangoZukan_17864_Arg0 *self) {
    return &self->m_10->m_10->m_0->m_13648;
}

static __forceinline void HidePane(Unk_DllSangoZukan_17864_Pane *pane) {
    pane->m_b7 &= 0xFE;
}

static __forceinline void Call1(Unk_DllSangoZukan_17864_Zukan * a0, u16 a1, u8 * a2, u8 * a3, u8 * a4) { sub_DllSangoZukan_00000520(a0, a1, a2, a3, a4); }
extern "C" void sub_DllSangoZukan_00017864(Unk_DllSangoZukan_17864_Arg0 *self) {
    void *old0 = data_006173B4;
    void *old1 = data_006173B8;
    sub_DllSangoZukan_00000230(self->m_28);
    sub_DllSangoZukan_00000238(self->m_2c);
    void * arg1_0 = old1;
    void * arg2_0 = arg1_0;
    for (s32 i = 1; i <= 0x2D1; i++) {
        Unk_DllSangoZukan_17864_Entry entry;
        entry.m_0 = i;
        Call1(GetZukan(self), entry.m_0, &entry.m_3, &entry.m_4, &entry.m_2);
        entry.m_5 = 0;
        entry.m_8.Set(self->m_10->m_bf8, 0);
        self->m_38[i] = sub_DllSangoZukan_00018D20(self->m_1c, &entry, 0, 0, sub_DllSangoZukan_000004A0(GetZukan(self), entry.m_0, 0) ^ 1);
        if (sub_DllSangoZukan_00000498(GetZukan(self), entry.m_0) == 0) {
            HidePane(self->m_38[i]);
        } else {
            sub_DllSangoZukan_000004A0(GetZukan(self), entry.m_0, 0);
        }
        Unk_DllSangoZukan_17864_Pane *pane = self->m_38[i];
        pane->m_28.Set(600.0f, 440.0f, 0.0f);
        pane->m_b7 &= 0xCF;
        HidePane(self->m_38[i]);
    }
    sub_DllSangoZukan_00000230(old0);
    sub_DllSangoZukan_00000238(arg2_0);
}
