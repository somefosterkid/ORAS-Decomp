//@flags: fpreg
//! 0x003DFDD4 sub_main_003DFDD4
#include "types.h"
#include "main/Unk_sub_003DFDD4.h"
extern "C" u32 sub_main_0012FD84(Unk_sub_003DFDD4_Poke *poke);
extern "C" void sub_main_00139A00(Unk_main_Msg_003DFDD4 *msg);
extern "C" u32 sub_main_0013F928(Unk_sub_003DFDD4_Poke *poke);
extern "C" u32 sub_main_001532D8(Unk_sub_003DFDD4_Poke *poke);
extern "C" u32 sub_main_00153310(Unk_sub_003DFDD4_Poke *poke);
extern "C" u32 sub_main_00168F1C(Unk_sub_003DFDD4_Poke *poke);
extern "C" void sub_main_0016A720(u8 *work, s32 id);
extern "C" void sub_main_003B2DAC(Unk_sub_003DFDD4_Poke *poke, s32 v);
extern "C" Unk_sub_003DFDD4_Poke *sub_main_003B63DC(Unk_main_EventPlayer *p, u32 id);
extern "C" void sub_main_004486FC(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
extern "C" void sub_main_00463F30(Unk_Rows_00463F68 *rows, Unk_sub_003DFDD4_Entry *entry);
extern "C" void sub_main_00463F3C(Unk_Rows_00463F68 *rows, u32 a, u32 b, u32 c);
extern "C" void sub_main_00463F54(Unk_Rows_00463F68 *rows);
extern "C" void sub_main_00463F88(Unk_Rows_00463F68 *rows, int index, Unk_sub_003DFDD4_Record *record);
extern "C" void sub_main_00463FD0(Unk_Rows_00463F68 *rows, Unk_sub_003DFDD4_Record *record);
extern "C" void sub_main_0046973C(s32 a, s32 b, Unk_sub_003DFDD4_Poke *poke, Unk_sub_003DFDD4_Work *work, s32 c, s32 d);
extern "C" Unk_sub_003DFDD4_Poke * sub_main_00478B60(u32 a, u32 b, u32 c, u32 d);
extern "C" void sub_main_004D1788(Unk_sub_003DFDD4_Poke *poke, Unk_main_Msg_003DFDD4 *msg);
extern "C" void sub_main_004D17F0(Unk_sub_003DFDD4_Poke *poke, u16 *name, s32 len);

extern "C" void sub_main_003DFDD4(Unk_sub_003DFDD4_Self *self, Unk_sub_003DFDD4_Context *context) {
    Unk_sub_003DFDD4_Work *work = context->m_1c;
    s32 h0 = self->m_28->m_78 + self->m_28->m_88;
    Unk_sub_003DFDD4_Entry entry;
    Unk_Rows_00463F68 *rows = &work->m_00->m_1FFF8;
    entry.m_00 = h0;
    entry.m_02 = self->m_28->m_9c[0];
    entry.m_03 = self->m_28->m_00;
    entry.m_04 = self->m_28->m_01;
    sub_main_004D17F0(self->m_28->m_30, entry.m_08, 0xD);
    entry.m_06 = sub_main_00153310(self->m_28->m_30);
    entry.m_05 = sub_main_001532D8(self->m_28->m_30);
    entry.m_22 = self->m_28->m_98;
    entry.m_26 = self->m_28->m_04;
    if (self->m_2c->m_0c != 2) {
        if (self->m_5c1) {
            u8 h2 = self->m_28->m_9c[self->m_5c8];
            entry.m_24 = 5;
            entry.m_23 = h2;
            entry.m_25 = 5;
        } else if (self->m_2c->m_0c == 2) {
            entry.m_23 = self->m_28->m_9c[1];
            entry.m_24 = self->m_28->m_9c[2];
            entry.m_25 = self->m_28->m_9c[3];
        } else {
            entry.m_24 = 5;
            entry.m_25 = 5;
        }
        sub_main_00463F30(rows, &entry);
    } else {
        if (self->m_2c->m_0c == 2) {
            entry.m_23 = self->m_28->m_9c[1];
            entry.m_24 = self->m_28->m_9c[2];
            entry.m_25 = self->m_28->m_9c[3];
        } else {
            entry.m_24 = 5;
            entry.m_25 = 5;
        }
        sub_main_00463F30(rows, &entry);
    }
    if (self->m_2c->m_00 == 0) {
        sub_main_00463F3C(rows, self->m_28->m_00, self->m_28->m_01, self->m_28->m_9c[0]);
    }
    if (self->m_28->m_01 == 3 && self->m_28->m_9c[0] == 3 && self->m_2c->m_00 == 0) {
        Unk_sub_003DFDD4_Record record;
        record.m_00 = sub_main_00153310(self->m_28->m_30);
        record.m_02 = sub_main_001532D8(self->m_28->m_30);
        Unk_sub_003DFDD4_Config * h3 = self->m_28;
        record.m_03 = sub_main_0012FD84(h3->m_30);
        record.m_04 = sub_main_0013F928(self->m_28->m_30);
        sub_main_004D17F0(self->m_28->m_30, record.m_08, 0xD);
        record.m_22 = sub_main_00168F1C(self->m_28->m_30);
        record.m_23 = 1;
        record.m_24 = self->m_28->m_00;
        sub_main_00463F88(rows, self->m_28->m_00, &record);
        sub_main_00463FD0(rows, &record);
        sub_main_00463F54(rows);
    }
    Unk_main_EventPlayer * arg1_0 = work->m_14;
    Unk_sub_003DFDD4_Poke *poke = sub_main_003B63DC(arg1_0, self->m_2c->m_01);
    sub_main_003B2DAC(poke, 0x14);
    u8 *target = work->m_00->m_1C8D4;
    Unk_sub_003DFDD4_Self * h1 = self;
    if (h1->m_2c->m_00 == 0) {
        s32 kept = 0x51;
        sub_main_0016A720(target, kept);
    } else {
        sub_main_0016A720(target, 0x55);
    }
    if (self->m_28->m_a1) {
        sub_main_0016A720(target, 0xAA);
    }
    sub_main_0046973C(0x42, 0, poke, work, 0, 0);
    if (self->m_28->m_01 == 3 && self->m_28->m_9c[0] == 3) {
        sub_main_0046973C(0x43, 0, poke, work, 0, 0);
    }
    u32 species = sub_main_00153310(poke);
    u32 kind = self->m_28->m_00;
    Unk_sub_003DFDD4_Poke * r_ = sub_main_00478B60(0x238, species, kind, sub_main_001532D8(poke));
    sub_main_00139A00(self->m_5c4);
    sub_main_004D1788(poke, self->m_5c4);
    u32 sex = sub_main_0012FD84(poke);
    sub_main_004486FC(self->m_28->m_00, self->m_28->m_01, self->m_28->m_98, species, self->m_5c4->Get04(), sex, self->m_28->m_9c[0]);
}
