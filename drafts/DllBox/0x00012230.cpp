//! DllBox:0x00012230 sub_DllBox_00012230
#include "types.h"
#include "DllBox/Unk_DllBoxBrowse.h"

extern "C" void sub_DllBox_000001C8(void *ui, s32 a, u32 msg, s32 c, Unk_main_vtable_005DD490 *heaps);
struct Unk_sub_004E9ED8_Arg0;
extern "C" void *sub_DllBox_000002D8(Unk_sub_004E9ED8_Arg0 *handle, s32 tray);
extern "C" void sub_DllBox_000004D8(u32 *str, void *name, Unk_main_Heap *heap);
extern "C" void sub_DllBox_000004E0(void *ui, s32 a, u32 msg, u32 *str);
extern "C" void sub_DllBox_000004E8(u32 *str);

//! DllBox:0x00012230 sub_DllBox_00012230
extern "C" void sub_DllBox_00012230(Unk_DllBoxBrowse *self, s32 a1)
{
    s32 kind = a1;
    Unk_DllBoxBrowseUi *ui = self->m_50->m_00;
    Unk_DllBoxBrowseCursor *cur = &self->m_04;
    if (cur->m_20 == 0xff) {
        sub_DllBox_000001C8(ui->m_04, 2, kind == 0 ? 0x164 : 0x4e, 0x24, &self->m_54);
        return;
    }
    {
    u32 str[4];
    void *name = sub_DllBox_000002D8(cur->m_00->m_00, cur->m_20);
    u32 msg = kind == 0 ? 0x164 : 0x4e;
    sub_DllBox_000004D8(str, name, self->m_54.field_4);
    sub_DllBox_000004E0(ui->m_04, 2, msg, str);
    sub_DllBox_000004E8(str);
    }
}
