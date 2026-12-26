//! DllSangoZukan:0x000091C0 sub_DllSangoZukan_000091C0
#include "types.h"
#include "nw/lyt/Pane.h"
#include "proto/sub_DllSangoZukan_000002E0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00018464.h"

extern "C" s32 sub_DllSangoZukan_00018464(...);
extern u8 data_DllSangoZukan_0002CDC8[];
extern u8 data_DllSangoZukan_0002CCB0[];
extern u8 data_DllSangoZukan_0002D1B8[];
extern u8 data_DllSangoZukan_0002CF88[];

static __forceinline void Clr(u8 &f) { f &= 0xFE; }
extern "C" void sub_DllSangoZukan_000091C0(Unk_sub_DllSangoZukan_00018464_Arg0 *self) {
    sub_DllSangoZukan_000002E0(self->m_30, 0xE)->SetVisible(false);
    Clr(sub_DllSangoZukan_000002E0(self->m_30, 0xDA)->m_flag);
    sub_DllSangoZukan_000002E0(self->m_30, 0x2B)->SetVisible(true);
    {
        const u8 *a = data_DllSangoZukan_0002CDC8;
        int i = 0;
        const u8 *b = a - 0x2C0;
        do {
            sub_DllSangoZukan_00018464(self, *(const u32 *)(b + i * 0x1C), *(const u32 *)(a + i * 0x38), 0);
        } while (++i < 8);
    }
    for (int i = 0; i < 8; i++) {
        sub_DllSangoZukan_00018464(self, *(u32 *)(data_DllSangoZukan_0002CCB0 + i * 0x10), *(u32 *)(data_DllSangoZukan_0002D1B8 + i * 0x38), 0);
    }
    {
        const u8 *a = data_DllSangoZukan_0002CF88;
        int i = 0;
        const u8 *b = a - 0x3A0;
        do {
            { const u32 ld0 = *(const u32 *)(b + i * 0x14); const u32 ld1 = *(const u32 *)(a + i * 0x38); sub_DllSangoZukan_00018464(self, ld0, ld1, 1);
         }} while (++i < 10);
    }
}
