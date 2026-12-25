//@flags: fpreg
//! DllPorocCase:0x00001C6C sub_DllPorocCase_00001C6C
#include "types.h"
#include "DllPorocCase/Unk_PorocCase_Demo.h"

extern "C" {
void *sub_DllPorocCase_000001AC(u32 size, Unk_main_Heap *heap);
void *sub_DllPorocCase_000002CC(void *source);
u32 sub_DllPorocCase_000002D4(void *source, u32 n);
void *sub_DllPorocCase_000002DC(void *table, u32 idx);
void sub_DllPorocCase_0000029C(void *a0, void *a1, void *a2);
void *sub_DllPorocCase_000002A4(void *list, u32 n);
void *sub_DllPorocCase_000002AC(void *mem);
void sub_DllPorocCase_000002B4(void *obj, void *a1);
void sub_DllPorocCase_000002BC(void *obj, void *a1, void *a2, void *child, s32 a4);
void sub_DllPorocCase_000002C4(void *obj);
void sub_DllPorocCase_000002E4(void *record, Unk_SeqDemo_Block *out);
u8 sub_DllPorocCase_000002EC(void *record);
void sub_DllPorocCase_000002F4(Unk_SeqDemo_Msg *msg);
void sub_DllPorocCase_000002FC(Unk_SeqDemo_Msg *msg, void *a, void *b, u32 c, u32 d);
u8 sub_DllPorocCase_00000304(void *a0);
void *sub_DllPorocCase_0000030C(void *mem, Unk_SeqDemo_Setup *setup, Unk_SeqDemo_Msg *msg, s32 a3);
void sub_DllPorocCase_00000314(void *player, s32 a1);
void sub_DllPorocCase_0000031C(void *player, s32 a1, void *a2, s32 a3, s32 a4);
void sub_DllPorocCase_00000324(Unk_SeqDemo_Msg *msg);
}

extern "C" void sub_DllPorocCase_00001C6C(Unk_PorocCase_Demo *self, Unk_SeqDemo_Args *args)
{
    sub_DllPorocCase_0000029C(args->m_heap, args->m_heap, args->m_8);
    void *font = sub_DllPorocCase_000002A4(self->m_90->m_8 + 4, 0x23);
    void *mem = sub_DllPorocCase_000001AC(0x4c, args->m_heap);
    if (mem != 0) {
        mem = sub_DllPorocCase_000002AC(mem);
    }
    self->m_34 = mem;
    sub_DllPorocCase_000002B4(self->m_34, font);
    sub_DllPorocCase_000002BC(self->m_34, args->m_c, args->m_10, 0, 0);
    sub_DllPorocCase_000002C4(self->m_34);
    void *table = sub_DllPorocCase_000002CC(self->m_4);
    void *record = sub_DllPorocCase_000002DC(table, sub_DllPorocCase_000002D4(self->m_4, 1));
    sub_DllPorocCase_000002E4(self->m_90->m_0 + 0x129a0, &self->m_50);
    self->m_38.m_0 = 0;
    if (sub_DllPorocCase_000002EC(self->m_90->m_0 + 0x129a0) == 1) {
        self->m_38.m_1 = 0;
    } else {
        self->m_38.m_1 = 1;
    }
    self->m_38.m_2 = 0;
    self->m_38.m_3 = 0;
    self->m_38.m_8 = &self->m_50;
    self->m_44.m_0 = 1;
    if (sub_DllPorocCase_000002EC(self->m_90->m_0 + 0x129a0) == 1) {
        self->m_44.m_1 = 0;
    } else {
        self->m_44.m_1 = 1;
    }
    self->m_44.m_2 = 3;
    self->m_44.m_3 = 0;
    self->m_44.m_8 = &self->m_50;
    {
        Unk_SeqDemo_Setup setup = data_DllPorocCase_00010000.m_setup;
        setup.m_heap = args->m_heap;
        setup.m_4 = args->m_c;
        setup.m_8 = args->m_10;
        setup.m_renderer = self->m_c->m_38;
        setup.m_10 = self->m_c->m_c;
        setup.m_record = record;
        setup.m_item[1].m_id = 5;
        setup.m_item[3].m_id = 8;
        setup.m_38 = self->m_8;
        Unk_SeqDemo_Msg msg;
        sub_DllPorocCase_000002F4(&msg);
        msg.m_helper = self->m_10;
        Unk_SeqDemo_Args * args_in = args;
        msg.m_4 = self->m_18;
        msg.m_8 = self->m_1c;
        msg.m_24 = self->m_20;
        msg.m_28 = self->m_24;
        msg.SetPorts(&self->m_38, &self->m_44);
        const s32 &k = 0;
        const s32 &k_2 = 9;
        Unk_SeqDemo_Msg * arg1_0 = &msg;
        void * arg1_1 = self->m_4;
        {
            void * arg1_2 = self->m_c->m_4;
            sub_DllPorocCase_000002FC(arg1_0, arg1_1, arg1_2, k, k_2);
        }
        msg.m_3c = 1;
        u8 v = sub_DllPorocCase_00000304(self->m_0->m_10);
        self->m_b0 = v;
        msg.m_40 = v;
        msg.m_44 = 0xb;
        msg.m_f0 = data_DllPorocCase_000149F8;
        msg.m_f4 = 0xbe;
        void *p = sub_DllPorocCase_000001AC(0x1838, args_in->m_heap);
        if (p != 0) {
            p = sub_DllPorocCase_0000030C(p, &setup, &msg, 0);
        }
        self->m_14 = p;
        static_cast<Unk_SeqDemo_Player<Unk_PorocCase_Demo> *>(self->m_14)->m_unit->m_140 = args_in;
        sub_DllPorocCase_00000314(self->m_14, 0);
        Unk_SeqDemo_SetHandlers(self->m_14, self, data_DllPorocCase_0000F000.m_handler);
        sub_DllPorocCase_0000031C(self->m_14, 0xa2, self->m_0->m_10, 0, -1);
        self->m_94 = 0;
        sub_DllPorocCase_00000324(&msg);
    }
}
