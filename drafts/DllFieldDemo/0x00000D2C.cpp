//@flags: fpreg
//! DllFieldDemo:0x00000D2C sub_DllFieldDemo_00000D2C
#include "types.h"
#include "DllFieldDemo/Unk_FieldDemo_Demo.h"

extern "C" {
Unk_FieldDemo_Field *sub_DllFieldDemo_000002E0(void);
void *sub_DllFieldDemo_00000188(u32 size, Unk_main_Heap *heap);
void *sub_DllFieldDemo_00000290(void *source);
u32 sub_DllFieldDemo_00000298(void *source, u32 n);
void *sub_DllFieldDemo_000002A0(void *table, u32 idx);
void sub_DllFieldDemo_00000260(void *a0, void *a1, void *a2);
void *sub_DllFieldDemo_00000268(void *list, u32 n);
void *sub_DllFieldDemo_00000270(void *mem);
void sub_DllFieldDemo_00000278(void *obj, void *a1);
void sub_DllFieldDemo_00000280(void *obj, void *a1, void *a2, void *child, s32 a4);
void sub_DllFieldDemo_00000288(void *obj);
void sub_DllFieldDemo_000002A8(void *record, Unk_SeqDemo_Block *out);
u8 sub_DllFieldDemo_000002B0(void *record);
void sub_DllFieldDemo_000002B8(Unk_SeqDemo_Msg *msg);
void sub_DllFieldDemo_000002C0(Unk_SeqDemo_Msg *msg, void *a, void *b, u32 c, u32 d);
u8 sub_DllFieldDemo_000002C8(void *a0);
void *sub_DllFieldDemo_000002D0(void *mem, Unk_SeqDemo_Setup *setup, Unk_SeqDemo_Msg *msg, s32 a3);
void sub_DllFieldDemo_000002D8(void *player, s32 a1);
void sub_DllFieldDemo_000002E8(void *player, s32 a1, void *a2, s32 a3, s32 a4);
void sub_DllFieldDemo_000002F0(Unk_SeqDemo_Msg *msg);
}

extern "C" void sub_DllFieldDemo_00000D2C(Unk_FieldDemo_Demo *self, Unk_SeqDemo_Args *args)
{
    sub_DllFieldDemo_00000260(args->m_heap, args->m_heap, args->m_8);
    void *font = sub_DllFieldDemo_00000268(self->m_90->m_8 + 4, 0x23);
    void *mem = sub_DllFieldDemo_00000188(0x4c, args->m_heap);
    if (mem != 0) {
        mem = sub_DllFieldDemo_00000270(mem);
    }
    self->m_34 = mem;
    sub_DllFieldDemo_00000278(self->m_34, font);
    sub_DllFieldDemo_00000280(self->m_34, args->m_c, args->m_10, 0, 0);
    sub_DllFieldDemo_00000288(self->m_34);
    void *table = sub_DllFieldDemo_00000290(self->m_4);
    void *record = sub_DllFieldDemo_000002A0(table, sub_DllFieldDemo_00000298(self->m_4, 0));
    sub_DllFieldDemo_000002A8(self->m_90->m_0 + 0x129a0, &self->m_50);
    self->m_38.m_0 = 0;
    if (sub_DllFieldDemo_000002B0(self->m_90->m_0 + 0x129a0) == 1) {
        self->m_38.m_1 = 0;
    } else {
        self->m_38.m_1 = 1;
    }
    self->m_38.m_2 = 0;
    self->m_38.m_3 = 0;
    self->m_38.m_8 = &self->m_50;
    self->m_44.m_0 = 1;
    if (sub_DllFieldDemo_000002B0(self->m_90->m_0 + 0x129a0) == 1) {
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
        sub_DllFieldDemo_000002B8(&msg);
        msg.m_helper = self->m_10;
        msg.m_4 = self->m_18;
        msg.m_8 = self->m_1c;
        msg.m_24 = self->m_20;
        msg.m_28 = self->m_24;
        msg.SetPorts(&self->m_38, &self->m_44);
        {
            u32 k0 = 0;
            void * arg1_2 = self->m_c->m_4;
            u32 k1 = 9;
            u32 arg1_4 = k1;
            sub_DllFieldDemo_000002C0(&msg, self->m_4, arg1_2, k0, arg1_4);
        }
        msg.m_3c = 1;
        u32 v = sub_DllFieldDemo_000002C8(self->m_0->m_10);
        {
            u32 v_in = v;
            self->m_b0 = v_in;
            self->m_b0 = v_in;
            msg.m_40 = v_in;
        }
        msg.m_44 = 0xb;
        msg.m_55 = self->m_0->m_15;
        msg.m_56 = self->m_0->m_16;
        msg.m_ec = self->m_b8;
        msg.m_f0 = self->m_0->m_1c;
        msg.m_f4 = self->m_0->m_20;
        void *p = sub_DllFieldDemo_00000188(0x1838, args->m_heap);
        if (p != 0) {
            p = sub_DllFieldDemo_000002D0(p, &setup, &msg, 0);
        }
        self->m_14 = p;
        static_cast<Unk_SeqDemo_Player<Unk_FieldDemo_Demo> *>(self->m_14)->m_unit->m_140 = args;
        sub_DllFieldDemo_000002D8(self->m_14, 0);
        Unk_SeqDemo_SetHandlers(self->m_14, self, data_DllFieldDemo_00003000.m_handler);
        if (self->m_b0 == 0) {
            Unk_FieldDemo_Field *field = sub_DllFieldDemo_000002E0();
            field->Set(0);
            field->Set(1);
        }
        sub_DllFieldDemo_000002E8(self->m_14, 0xa2, self->m_0->m_10, 0, -1);
        self->m_94 = 0;
        sub_DllFieldDemo_000002F0(&msg);
    }
}
