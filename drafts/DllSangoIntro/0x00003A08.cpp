//@flags: fpreg
//! DllSangoIntro:0x00003A08 sub_DllSangoIntro_00003A08
#include "types.h"
#include "DllSangoIntro/Unk_SangoIntro_Demo.h"

static inline void Share(void *dst, void *src) {
    static_cast<Unk_SeqDemo_Player<Unk_SangoIntro_Demo> *>(dst)->m_unit->m_268 = static_cast<Unk_SeqDemo_Player<Unk_SangoIntro_Demo> *>(src)->m_unit->m_268;
    static_cast<Unk_SeqDemo_Player<Unk_SangoIntro_Demo> *>(dst)->m_unit->m_26c = 0;
}
extern "C" {
void *sub_DllSangoIntro_00000190(u32 size, Unk_main_Heap *heap);
void *sub_DllSangoIntro_00000538(void *source);
u32 sub_DllSangoIntro_00000540(void *source, u32 n);
void *sub_DllSangoIntro_00000548(void *table, u32 idx);
void sub_DllSangoIntro_00000660(void *a0, void *a1, void *a2);
void *sub_DllSangoIntro_00000668(void *list, u32 n);
void *sub_DllSangoIntro_00000670(void *mem);
void sub_DllSangoIntro_00000678(void *obj, void *a1);
void sub_DllSangoIntro_00000680(void *obj, void *a1, void *a2, void *child, s32 a4);
void sub_DllSangoIntro_00000688(void *obj);
void sub_DllSangoIntro_00000690(void *record, Unk_SeqDemo_Block *out);
u8 sub_DllSangoIntro_000003E0(void *record);
void sub_DllSangoIntro_00000698(Unk_SeqDemo_Msg *msg);
void sub_DllSangoIntro_000006A0(Unk_SeqDemo_Msg *msg, void *a, void *b, u32 c, u32 d);
u8 sub_DllSangoIntro_000006A8(void *a0);
void *sub_DllSangoIntro_000006B0(void *mem, Unk_SeqDemo_Setup *setup, Unk_SeqDemo_Msg *msg, s32 a3);
void sub_DllSangoIntro_000006B8(void *player, s32 a1);
void sub_DllSangoIntro_000006C0(void *player, s32 a1, void *a2, s32 a3, s32 a4);
void sub_DllSangoIntro_000006C8(Unk_SeqDemo_Msg *msg);
}

extern "C" void sub_DllSangoIntro_00003A08(Unk_SangoIntro_Demo *self, Unk_SeqDemo_Args *args)
{
    sub_DllSangoIntro_00000660(args->m_heap, args->m_heap, args->m_8);
    void *font = sub_DllSangoIntro_00000668(self->m_90->m_8 + 4, 0x23);
    void *mem = sub_DllSangoIntro_00000190(0x4c, args->m_heap);
    if (mem != 0) {
        mem = sub_DllSangoIntro_00000670(mem);
    }
    self->m_34 = mem;
    sub_DllSangoIntro_00000678(mem, font);
    sub_DllSangoIntro_00000680(self->m_34, args->m_c, args->m_10, 0, 0);
    sub_DllSangoIntro_00000688(self->m_34);
    void *table = sub_DllSangoIntro_00000538(self->m_4);
    void *record = sub_DllSangoIntro_00000548(table, sub_DllSangoIntro_00000540(self->m_4, 0));
    sub_DllSangoIntro_00000690(self->m_90->m_0 + 0x129a0, &self->m_50);
    self->m_38.m_0 = 0;
    if (sub_DllSangoIntro_000003E0(self->m_90->m_0 + 0x129a0) == 1) {
        self->m_38.m_1 = 0;
    } else {
        self->m_38.m_1 = 1;
    }
    self->m_38.m_2 = 0;
    self->m_38.m_3 = 0;
    self->m_38.m_8 = &self->m_50;
    self->m_44.m_0 = 1;
    if (sub_DllSangoIntro_000003E0(self->m_90->m_0 + 0x129a0) == 1) {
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
        sub_DllSangoIntro_00000698(&msg);
        msg.m_helper = self->m_10;
        msg.m_4 = self->m_18;
        msg.m_8 = self->m_1c;
        msg.m_24 = self->m_20;
        msg.m_28 = self->m_24;
        msg.SetPorts(&self->m_38, &self->m_44);
        const s32 &k_2 = 9;
sub_DllSangoIntro_000006A0(&msg, self->m_4, self->m_c->m_4, 0, k_2);
        msg.m_3c = 1;
        {
            u8 v = sub_DllSangoIntro_000006A8(self->m_b8);
            self->m_b0 = v;
            msg.m_40 = v;
        }
        msg.m_44 = 0xb;
        msg.m_e8 = 1;
        void *p = sub_DllSangoIntro_00000190(sizeof(Unk_SeqDemo_Player<Unk_SangoIntro_Demo>), args->m_heap);
        if (p != 0) {
            p = sub_DllSangoIntro_000006B0(p, &setup, &msg, 0);
        }
        self->m_14 = p;
        static_cast<Unk_SeqDemo_Player<Unk_SangoIntro_Demo> *>(self->m_14)->m_unit->m_140 = args;
        sub_DllSangoIntro_000006B8(self->m_14, 0);
        const Unk_SangoIntro_HandlerTable *table1 = &data_DllSangoIntro_00008000;
        Unk_SeqDemo_SetHandlers(self->m_14, self, table1->m_handler);
        if (self->m_c4) {
            void *q = sub_DllSangoIntro_00000190(sizeof(Unk_SeqDemo_Player<Unk_SangoIntro_Demo>), args->m_heap);
            if (q != 0) {
                q = sub_DllSangoIntro_000006B0(q, &setup, &msg, 0);
            }
            self->m_bc = q;
            static_cast<Unk_SeqDemo_Player<Unk_SangoIntro_Demo> *>(self->m_bc)->m_unit->m_140 = args;
            Share(self->m_bc, self->m_14);
            Unk_SeqDemo_SetHandlers(self->m_bc, self, data_DllSangoIntro_00008000.m_handler);
        }
        sub_DllSangoIntro_000006C0(self->m_14, 0xa2, self->m_b8, 0, -1);
        if (self->m_c4) {
            sub_DllSangoIntro_000006C0(self->m_bc, 0xa2, self->m_0->m_18, 0, -1);
        }
        self->m_94 = 0;
        sub_DllSangoIntro_000006C8(&msg);
    }
}
