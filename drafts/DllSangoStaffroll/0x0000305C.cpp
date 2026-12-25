//@flags: fpreg
//! DllSangoStaffroll:0x0000305C sub_DllSangoStaffroll_0000305C
#include "types.h"
#include "DllSangoStaffroll/Unk_SangoStaffroll_Demo.h"

extern "C" {
void *sub_DllSangoStaffroll_00000190(u32 size, Unk_main_Heap *heap);
void *sub_DllSangoStaffroll_000003C0(void *source);
u32 sub_DllSangoStaffroll_000003C8(void *source, u32 n);
void *sub_DllSangoStaffroll_000003D0(void *table, u32 idx);
void sub_DllSangoStaffroll_000004A8(void *a0, void *a1, void *a2);
void *sub_DllSangoStaffroll_000004B0(void *list, u32 n);
void *sub_DllSangoStaffroll_000004B8(void *mem);
void sub_DllSangoStaffroll_000004C0(void *obj, void *a1);
void sub_DllSangoStaffroll_000004C8(void *obj, void *a1, void *a2, void *child, s32 a4);
void sub_DllSangoStaffroll_000004D0(void *obj);
void sub_DllSangoStaffroll_000004D8(void *record, Unk_SeqDemo_Block *out);
u8 sub_DllSangoStaffroll_000004E0(void *record);
void sub_DllSangoStaffroll_000004E8(Unk_SeqDemo_Msg *msg);
void sub_DllSangoStaffroll_000004F0(Unk_SeqDemo_Msg *msg, void *a, void *b, u32 c, u32 d);
u8 sub_DllSangoStaffroll_000004F8(void *a0);
void *sub_DllSangoStaffroll_00000500(void *mem, Unk_SeqDemo_Setup *setup, Unk_SeqDemo_Msg *msg, s32 a3);
void sub_DllSangoStaffroll_00000508(void *player, s32 a1);
void sub_DllSangoStaffroll_00000510(void *player, s32 a1, void *a2, s32 a3, s32 a4);
void sub_DllSangoStaffroll_00000518(Unk_SeqDemo_Msg *msg);
}

extern "C" void sub_DllSangoStaffroll_0000305C(Unk_SangoStaffroll_Demo *self, Unk_SeqDemo_Args *args)
{
    sub_DllSangoStaffroll_000004A8(args->m_heap, args->m_heap, args->m_8);
    void *font = sub_DllSangoStaffroll_000004B0(self->m_90->m_8 + 4, 0x23);
    void *mem = sub_DllSangoStaffroll_00000190(0x4c, args->m_heap);
    if (mem != 0) {
        mem = sub_DllSangoStaffroll_000004B8(mem);
    }
    self->m_34 = mem;
    sub_DllSangoStaffroll_000004C0(self->m_34, font);
    sub_DllSangoStaffroll_000004C8(self->m_34, args->m_c, args->m_10, 0, 0);
    sub_DllSangoStaffroll_000004D0(self->m_34);
    void *table = sub_DllSangoStaffroll_000003C0(self->m_4);
    void *record = sub_DllSangoStaffroll_000003D0(table, sub_DllSangoStaffroll_000003C8(self->m_4, 0));
    sub_DllSangoStaffroll_000004D8(self->m_90->m_0 + 0x129a0, &self->m_50);
    self->m_38.m_0 = 0;
    if (sub_DllSangoStaffroll_000004E0(self->m_90->m_0 + 0x129a0) == 1) {
        self->m_38.m_1 = 0;
    } else {
        self->m_38.m_1 = 1;
    }
    self->m_38.m_2 = 0;
    self->m_38.m_3 = 0;
    self->m_38.m_8 = &self->m_50;
    self->m_44.m_0 = 1;
    if (sub_DllSangoStaffroll_000004E0(self->m_90->m_0 + 0x129a0) == 1) {
        self->m_44.m_1 = 0;
    } else {
        self->m_44.m_1 = 1;
    }
    self->m_44.m_2 = 3;
    self->m_44.m_3 = 0;
    self->m_44.m_8 = &self->m_50;
    {
        Unk_SeqDemo_Setup setup;
        setup.m_heap = args->m_heap;
        setup.m_4 = args->m_c;
        setup.m_8 = args->m_10;
        setup.m_renderer = self->m_c->m_38;
        setup.m_10 = self->m_c->m_8;
        setup.m_record = record;
        setup.m_item[1].m_id = 5;
        setup.m_item[3].m_id = 8;
        setup.m_38 = self->m_8;
        Unk_SeqDemo_Msg msg;
        sub_DllSangoStaffroll_000004E8(&msg);
        msg.m_helper = self->m_10;
        msg.m_4 = self->m_18;
        msg.m_8 = self->m_1c;
        msg.m_24 = self->m_20;
        msg.m_28 = self->m_24;
        msg.SetPorts(&self->m_38, &self->m_44);
        {
            u32 k0 = 0;
            u32 k1 = 9;
            void * arg1_2 = self->m_c->m_4;
            sub_DllSangoStaffroll_000004F0(&msg, self->m_4, arg1_2, k0, k1);
        }
        msg.m_3c = 1;
        {
            u8 v = sub_DllSangoStaffroll_000004F8(self->m_0->m_10);
            self->m_b0 = v;
            msg.m_40 = v;
        }
        msg.m_44 = 0xb;
        msg.m_4c = self->m_0->m_18;
        msg.m_50 = self->m_0->m_1c;
        msg.m_55 = self->m_0->m_20;
        msg.m_e8 = 1;
        msg.m_e9 = self->m_c0;
        void *p = sub_DllSangoStaffroll_00000190(0x1838, args->m_heap);
        if (p != 0) {
            p = sub_DllSangoStaffroll_00000500(p, &setup, &msg, 0);
        }
        self->m_14 = p;
        static_cast<Unk_SeqDemo_Player<Unk_SangoStaffroll_Demo> *>(self->m_14)->m_unit->m_140 = args;
        sub_DllSangoStaffroll_00000508(self->m_14, 0);
        {
            u32 count = 24;
            Unk_SeqDemo_SetHandlers(self->m_14, self, data_DllSangoStaffroll_00006008.m_handler);
            if (self->m_b8 != 0 && self->m_c4 < count) {
                sub_DllSangoStaffroll_00000510(self->m_14, 0xa2, self->m_0->m_10, 0, data_DllSangoStaffroll_00006168[self->m_c4].m_4);
                if (data_DllSangoStaffroll_00006168[self->m_c4].m_4 == -1) {
                    self->m_c4 = count;
                }
            } else {
                sub_DllSangoStaffroll_00000510(self->m_14, 0xa2, self->m_0->m_10, 0, -1);
            }
        }
        self->m_94 = 0;
        sub_DllSangoStaffroll_00000518(&msg);
    }
}
