//! DllBox:0x00012BC4 sub_DllBox_00012BC4
#include "DllBox/Unk_DllBox_this_000112B0.h"
#include "proto/sub_DllBox_000001F8.h"
#include "DllBox/Unk_DllBox_Scene_000129A0.h"
extern "C" Unk_Tiny65_E *sub_DllBox_00000610(void *mem, const Unk_DllBox_000112B0_Entry *items, u32 count, Unk_main_Heap *heap, u32 a, u32 b);
extern "C" void sub_DllBox_0001D08C(Unk_DllBox_this_000112B0 *self, void *a1, const Unk_DllBox_000112B0_Button *buttons, s32 count, s32 flag);
extern "C" const Unk_DllBox_000112B0_List data_DllBox_000208E8[];

static __forceinline void SetPos(Unk_DllBox_this_000112B0 *self, u32 pos) { self->m_1C->sub_0034D304(pos); }

static __forceinline void Open(Unk_DllBox_this_000112B0 *self, void *a1, const Unk_DllBox_000112B0_List *list, s32 flag) {
    self->m_24 = list;
    sub_DllBox_0001D08C(self, a1, list->m_0, list->m_4, flag);
}

extern "C" void sub_DllBox_00012BC4(Unk_DllBox_this_000112B0 *self, void *arg1, s32 type, s32 sel) {
    if (self->m_1C != 0 || self->m_18 != 0) {
        sub_DllBox_000001F8(0, 0, 0);
        return;
    }
    s32 flag = 1;
    if (type == 0x10 || type == 0x11 || type == 0x1C || type == 0x1D || type == 0x1E || type == 0x24 || type == 0x25) {
        flag = 0;
    }
    Open(self, arg1, &data_DllBox_000208E8[type], flag);
    const Unk_DllBox_000112B0_List *cur = self->m_24;
    const Unk_DllBox_000112B0_Entry *items = cur->m_8;
    u32 count = cur->m_C;
    Unk_Tiny65_E *obj = (Unk_Tiny65_E *)sub_DllBox_00000218(sizeof(Unk_Tiny65_E), self->m_0);
    if (obj != 0) {
        obj = sub_DllBox_00000610(obj, items, count, self->m_0, 0, 1);
    }
    self->m_1C = obj;
    if (sel != -1) {
        SetPos(self, sub_DllBox_000112B0(self, sel));
    }
}
