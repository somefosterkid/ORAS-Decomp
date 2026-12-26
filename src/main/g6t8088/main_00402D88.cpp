//! 0x00402D88 sub_main_00402D88
#include "types.h"
#include "main/Unk_main_00402D88_Loader.h"
#include "Unk_Rec8_00374768.h"
#include "main/sub_main_0036EEFC.h"
extern "C" void *sub_main_0012FC88(Unk_main_00402D88_Entries *entries, u32 index);   // the file at index
extern "C" s32 sub_main_0036ECC4(void *a0);
extern "C" u32 sub_main_00132374(void *p);
extern "C" void *sub_main_0012BB4C(Unk_main_Heap *heap, u32 size, int align);
extern "C" void sub_main_0036B194(void *data, void *ptr, Unk_main_Heap *heap);
extern "C" void sub_main_00139DA4(void *p);
extern "C" int sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" bool sub_main_00402D88(Unk_main_00402D88_Loader *self) {
    switch (self->m_48) {
    case 1:
        if (sub_main_0036EEFC(self->m_34) && !sub_main_0036ECC4(self->m_34)) {
            void *data = sub_main_0012BB4C(self->Heap(), sub_main_00132374(self->m_40), 0x80);
            sub_main_0036B194(self->m_40, data, 0);
            sub_main_00139DA4(self->m_40);
            self->m_40 = data;
            self->m_44.Set0(data);
            self->m_48 = 2;
        }
        break;
    case 2: {
        self->m_54 = new (self->Heap()) Unk_sub_00374E7C;
        self->m_50 = new (self->Heap()) Unk_sub_00374E7C;
        Unk_Rec8_00374768 rec;
        rec.m_0 = 0x10000; rec.m_4 = 0x10000;
        if (!sub_main_00374310(self->m_54, sub_main_0012FC88(&self->m_44, 0xB))) sub_main_0011F074(0, 0, 0);
        rec.m_4 = 0x20000; rec.m_0 = 0x10000;
        sub_main_00374768(self->m_54, self->m_38.m_0, self->m_38.m_4, &rec, 0);
        if (!sub_main_00374C80(self->m_54, self->m_38.m_0, self->m_38.m_4, 0, 0)) sub_main_0011F074(0, 0, 0);
        rec.m_4 = 0x10000; rec.m_0 = 0x10000;
        if (!sub_main_00374310(self->m_50, sub_main_0012FC88(&self->m_44, 1))) sub_main_0011F074(0, 0, 0);
        
        sub_main_00374768(self->m_50, self->m_38.m_0, self->m_38.m_4, &rec, 0);
        if (!sub_main_00374C80(self->m_50, self->m_38.m_0, self->m_38.m_4, 0, 0)) sub_main_0011F074(0, 0, 0);
        self->m_48 = 5;
        } break;
    case 5:
        self->m_38.m_0 = 0;
        self->m_38.m_4 = 0;
        return true;
    }
    return false;
}
