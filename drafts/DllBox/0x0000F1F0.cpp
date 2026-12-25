//@flags: fpreg
//! DllBox:0x0000F1F0 sub_DllBox_0000F1F0
#include "types.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/Unk_DllBox_struct_0000E0C4_A1.h"
#include "DllBox/Unk_DllBox_PaneEntry_00012938.h"
#include "Unk_Rec12_003613D0.h"
extern "C" void sub_DllBox_00000390(Unk_Rec12_003613D0 *out, void *layout, s32 kind, u32 pane);
extern "C" void sub_DllBox_00000398(void *layout, s32 kind, u32 pane, const void *pos);
extern "C" Unk_DllBox_PaneEntry_00012938 *sub_DllBox_00012938(Unk_DllBox_struct_0000E0C4_A1 *data, s32 kind);

static __forceinline Unk_Rec12_003613D0 GetPanePos(void *layout, u32 pane) {
    Unk_Rec12_003613D0 pos;
    sub_DllBox_00000390(&pos, layout, 2, pane);
    return pos;
}

static __forceinline Unk_Rec12_003613D0 GridPos(const Unk_Rec12_003613D0 &base, u32 i, u32 j) {
    Unk_Rec12_003613D0 pos = base;
    pos.m_0 = base.m_0 + i * 30.0f;
    pos.m_4 = base.m_4 + j * -30.0f;
    return pos;
}

extern "C" void sub_DllBox_0000F1F0(Unk_DllBox_struct_0000CE78 *self, Unk_DllBox_struct_0000E0C4_A1 *data, f32 offsetY) {
    Unk_DllBox_PaneEntry_00012938 *table = sub_DllBox_00012938(data, 1);
    Unk_Rec12_003613D0 base;
    sub_DllBox_00000390(&base, self->m_4, 2, 0x161);
    base.m_4 = GetPanePos(self->m_4, 0x5A).m_4 + offsetY;
    u32 rows = data->m_4f7;
    u32 cols = data->m_4f6;
    for (u32 j = 0; j < rows; j++) {
        for (u32 i = 0; i < cols; i++) {
            Unk_Rec12_003613D0 pos;
            pos = base;
            Unk_DllBox_struct_0000CE78 * self_in = self;
            pos.m_0 += i * 30.0f;
            pos.m_4 += j * -30.0f;
            sub_DllBox_00000398(self_in->m_4, 2, table[j * cols + i].m_0, &pos);
        }
    }
    Unk_Rec12_003613D0 cursor;
    Unk_Rec12_003613D0 *cursor_at = &cursor;
    sub_DllBox_00000390(cursor_at, self->m_4, 2, table->m_0);
    sub_DllBox_00000398(self->m_4, 2, 0x249, cursor_at);
    cursor.m_0 += 5.0f;
    cursor.m_4 += -5.0f;
    sub_DllBox_00000398(self->m_4, 2, 0x24D, cursor_at);
}
