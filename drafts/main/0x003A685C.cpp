//@flags: fpreg
//! 0x003A685C sub_main_003A685C
#include "types.h"
#include "main/Unk_sub_main_003A685C.h"

extern "C" void *sub_main_004C9140(void *, s32);
extern "C" u32 sub_main_004BE870(void *a);
extern "C" void sub_main_00134F10(void *a);
extern "C" void sub_main_00134F44(void *a);
extern "C" extern void *data_006173B4;
extern "C" extern void *data_006173B8;
extern "C" extern const Unk_sub_main_003A685C_TypeInfo data_006173C8;

static __forceinline Unk_sub_main_003A685C_Text *CastText(void *pane) {
    Unk_sub_main_003A685C_Text *text = static_cast<Unk_sub_main_003A685C_Text *>(pane);
   if (text != 0) {
   } else {
        return 0;
    }
    const Unk_sub_main_003A685C_TypeInfo *info = text->vf2();
    do {
        if (info == &data_006173C8) {
            return text;
        }
        info = info->m_parent;
    } while (info != 0);
    return 0;
}
static __forceinline void AllocText(Unk_sub_main_003A685C_Layout *layout, u16 name, u16 length) {
    Unk_sub_main_003A685C_Text *text = CastText(sub_main_004C9140(layout, name));
    if (text != 0) {
        void *allocator = data_006173B4;
        void *deviceAllocator = data_006173B8;
        sub_main_00134F10(layout->m_cc);
        sub_main_00134F44(layout->m_d0);
        text->vf31(length, 0);
        sub_main_00134F10(allocator);
        sub_main_00134F44(deviceAllocator);
    }
}
extern "C" void sub_main_003A685C(Unk_sub_main_003A685C_Arg0 *self, u32 name, u32 length) {
    if (!(self->m_90 < 0 || self->m_90 > 0)) {
        return;
    }
    u32 index = self->m_20;
    if (self->m_1e > index) {
        Unk_sub_main_003A685C_Text *text = CastText(sub_main_004C9140(self->m_14->m_4, name));
        self->m_4[self->m_20].m_0 = text;
        if (text != 0) {
            if (sub_main_004BE870(text) < length) {
                AllocText(self->m_14->m_4, name, length);
            }
            if (self->m_c != 0) {
                Unk_sub_main_003A685C_Arg0 * self_in_3 = self;
                self_in_3->m_4[self_in_3->m_20].m_0->SetFont(self_in_3->m_c);
            }
            {
                Unk_sub_main_003A685C_Arg0 * self_in = self;
                self_in->m_4[self_in->m_20].m_4 = self_in->m_4[self_in->m_20].m_0->m_28;
            }
            Unk_sub_main_003A685C_Arg0 * self_in_2 = self;
            self_in_2->m_4[self_in_2->m_20].m_10 = self_in_2->m_4[self_in_2->m_20].m_4;
            self->m_4[self->m_20].m_66 = self->m_20;
            self->m_4[self->m_20].m_64 = 0;
            self->m_20++;
            if (self->m_20 == self->m_1e) {
                self->m_91 = 1;
            }
        }
    }
}
