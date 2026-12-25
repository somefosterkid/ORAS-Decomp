//! DllStatus:0x00002930 sub_DllStatus_00002930
#include "types.h"
#include "DllStatus/Unk_DllStatus_MarkRows.h"

extern "C" void *sub_DllStatus_00000200(void *layout, u32 index);
extern "C" void *sub_DllStatus_00000348(void *layout);
extern "C" void sub_DllStatus_00000350(void *target, s32 a1, s32 id, s32 on);
extern "C" u8 sub_DllStatus_000003B0(void *table, s32 index);
extern "C" u8 sub_DllStatus_000003B8(void *table, s32 index);
extern "C" u32 sub_DllStatus_000003C0(void *table, s32 index);
extern "C" void *sub_DllStatus_000003C8(void *layout);
extern "C" void sub_DllStatus_000003D0(void *target, void *pane, s32 a2, u32 value);

static __forceinline void ShowMarks(Unk_DllStatus_MarkOwner *self, Unk_DllStatus_MarkIds ids, s32 count)
{
    for (u32 i = 0; i < 8; i++) {
        s32 on;
        on = ((s32)i < count) ? 1 : 0;
        sub_DllStatus_00000350(sub_DllStatus_00000348(self->m_8), 0, ids.m_id[i], on);
    }
}

extern "C" void sub_DllStatus_00002930(Unk_DllStatus_MarkOwner *self, s32 index)
{
    void *pane = sub_DllStatus_00000200(self->m_8, 0);
    {
        Unk_DllStatus_MarkIds ids = data_DllStatus_00010800.m_2F0;
        {
            s32 count = sub_DllStatus_000003B0(self->m_1C, index) / 10;
            for (u32 i = 0; i < 8; i++) {
                s32 on;
                if ((s32)i < count) {
                    on = 1;
                } else {
                    on = 0;
                }
                s32 a_72 = on;
                sub_DllStatus_00000350(sub_DllStatus_00000348(self->m_8), 0, ids.m_id[i], a_72);
            }
        }
    }
    {
        Unk_DllStatus_MarkIds ids = data_DllStatus_00010800.m_310;
        ShowMarks(self, ids, sub_DllStatus_000003B8(self->m_1C, index) / 10);
    }
    u32 value = sub_DllStatus_000003C0(self->m_1C, index);
    sub_DllStatus_000003D0(sub_DllStatus_000003C8(self->m_8), pane, 0x14, value);
}
