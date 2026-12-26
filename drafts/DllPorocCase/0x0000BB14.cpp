//@flags: fpreg
//! DllPorocCase:0x0000BB14 sub_DllPorocCase_0000BB14
#include "types.h"
#include "DllPorocCase/Unk_PorocCase_Bb14.h"

extern "C" const Unk_PorocCase_Bb14Data data_DllPorocCase_00010000;
extern "C" const u8 data_DllPorocCase_0000F2C4[];
extern "C" const u8 data_DllPorocCase_0000F858[3][0x18];
extern "C" const Unk_PorocCase_Bb14ViewParam data_DllPorocCase_0001035C;

extern "C" void *sub_DllPorocCase_000001AC(u32 size, void *heap);
extern "C" void sub_DllPorocCase_000001CC(Unk_PorocCase_Bb14 *self, Unk_PorocCase_Bb14Child *child);
extern "C" u32 sub_DllPorocCase_0000021C(Unk_PorocCase_Bb14 *self);
extern "C" void sub_DllPorocCase_00000344(void *dst, const void *src, u32 size);
extern "C" void *sub_DllPorocCase_0000043C(void);
extern "C" void *sub_DllPorocCase_00000504(Unk_PorocCase_Bb14 *self, int n);
extern "C" void *sub_DllPorocCase_0000050C(void *p);
extern "C" void *sub_DllPorocCase_00000514(void *mem, void *heap, u32 a, const Unk_Rec20_003660DC *rec, s32 b, s32 c, s32 d);
extern "C" void sub_DllPorocCase_0000051C(void *p, int n);
extern "C" void *sub_DllPorocCase_0000053C(void *mem, Unk_PorocCase_Bb14ViewParam *param, int n);
extern "C" void sub_DllPorocCase_000006BC(u32 a, int b, int c, int d);
extern "C" u32 sub_DllPorocCase_0000090C(Unk_PorocCase_Bb14Child *child);
extern "C" void sub_DllPorocCase_00000BEC(void *p, s32 n);
extern "C" s32 sub_DllPorocCase_00009184(Unk_PorocCase_Bb14Child *child);
extern "C" Unk_PorocCase_Bb14Child *sub_DllPorocCase_0000ABB8(void *mem, Unk_PorocCase_Bb14ListParam *param);

static __forceinline void Part1(Unk_PorocCase_Bb14List *obj1, s32 count_1) { obj1-> m_count = count_1 ; }
extern "C" void sub_DllPorocCase_0000BB14(Unk_PorocCase_Bb14 *self, Unk_PorocCase_Bb14Arg *arg) {
    void *p;
    u32 n;
    u32 i;
    u32 count;
    {
        Unk_Rec20_003660DC rec = data_DllPorocCase_00010000.m_334;
        if (!self->m_B4) {
            p = sub_DllPorocCase_000001AC(0x30, arg->m_4);
            if (p) {
                p = sub_DllPorocCase_00000514(p, arg->m_4, sub_DllPorocCase_0000021C(self), &rec, 0, 0, 0);
            }
            self->m_B4 = p;
        }
    }
    {
        Unk_Rec20_003660DC rec = data_DllPorocCase_00010000.m_348;
        if (!self->m_EC) {
            { s32 arg1_0 = 0x30; p = sub_DllPorocCase_000001AC(arg1_0, arg->m_4); }
            Unk_PorocCase_Bb14Arg * arg_in = arg;
            if (p) {
                p = sub_DllPorocCase_00000514(p, arg_in->m_4, sub_DllPorocCase_0000021C(self), &rec, 0, 0, 0);
            }
            void * arg1_0 = self->m_EC = p;
            sub_DllPorocCase_0000051C(arg1_0, 0);
        }
    }
    if (self->m_11E < 0) {
        Part1(&self->m_128, self->m_124->m_count);
        n = self->m_124->m_count;
        for (i = 0; i < n; i++) {
            self->m_128.m_entries[i].m_0 = self->m_124->m_entries[i].m_0;
            self->m_128.m_entries[i].m_2 = self->m_124->m_entries[i].m_2;
            self->m_128.m_entries[i].m_4 = self->m_124->m_entries[i].m_4;
        }
    } else {
        count = 0;
        n = self->m_124->m_count;
        for (i = 0; i < n; i++) {
            if (self->m_124->m_entries[i].m_4 == self->m_11E) {
                self->m_128.m_entries[count].m_0 = self->m_124->m_entries[i].m_0;
                self->m_128.m_entries[count].m_2 = self->m_124->m_entries[i].m_2;
                self->m_128.m_entries[count].m_4 = self->m_124->m_entries[i].m_4;
                count++;
            }
        }
        self->m_128.m_count = count;
    }
    self->m_128.m_entries[self->m_128.m_count].m_0 = 0;
    self->m_128.m_entries[self->m_128.m_count].m_2 = 0;
    self->m_128.m_entries[self->m_128.m_count].m_4 = 0;
    if (self->m_128.m_count <= self->m_DC) {
        self->m_DC = self->m_128.m_count - 1;
    }
    if (self->m_128.m_count == 0) {
        self->m_DC = -1;
    }
    if (self->m_128.m_count <= self->m_E0) {
        self->m_E0 = self->m_128.m_count - 1;
    }
    {
        s32 sel;
        Unk_PorocCase_Bb14ListParam param;
        param.m_0 = self->m_80;
        param.m_4 = sub_DllPorocCase_00000504(self, 0);
        param.m_8 = sub_DllPorocCase_0000050C(sub_DllPorocCase_0000043C());
        param.m_C = data_DllPorocCase_0000F2C4;
        param.m_10 = 0xA0;
        const u8 (*table)[0x18] = data_DllPorocCase_0000F858;
        param.m_14 = table[0];
        param.m_18 = data_DllPorocCase_0000F858[1];
        param.m_1C = data_DllPorocCase_0000F858[2];
        param.m_20 = self->m_128.m_count;
        param.m_24 = 7;
        param.m_30 = (s16)(s32)(self->m_C4 - self->m_B8);
        param.m_32 = (s16)(s32)(self->m_BC - self->m_D4);
        param.m_28 = (s32)self->m_B8;
        param.m_2C = (s32)self->m_BC;
        param.m_34 = -0xA0;
        param.m_3A = 0xA0;
        param.m_3C = 7;
        param.m_36 = -0x78;
        param.m_38 = 0x78;
        param.m_3E = 3;
        param.m_40 = 0;
        param.m_44 = self->m_A8;
        param.m_48 = &self->m_74;
        param.m_4C = self->m_E0;
        sel = self->m_DC;
        param.m_50 = !(sel < 0) ? 0 : -sel;
        param.m_54 = self->m_E4;
        param.m_56 = 0;
        {
            void * rc = sub_DllPorocCase_000001AC(0x140, self->m_84);
            p = rc;
        }
        if (p) {
            p = sub_DllPorocCase_0000ABB8(p, &param);
        }
        self->m_B0 = (Unk_PorocCase_Bb14Child *)p;
        sub_DllPorocCase_000001CC(self, (Unk_PorocCase_Bb14Child *)p);
    }
    sub_DllPorocCase_000006BC(sub_DllPorocCase_0000090C(self->m_B0), 0x28, 0x1000, 0);
    sub_DllPorocCase_00000BEC(self->m_B4, sub_DllPorocCase_00009184(self->m_B0));
    sub_DllPorocCase_0000051C(self->m_B4, sub_DllPorocCase_00009184(self->m_B0) <= 0);
    {
        Unk_PorocCase_Bb14ViewParam view;
        sub_DllPorocCase_00000344(&view, &data_DllPorocCase_0001035C, sizeof(view));
        view.m_0 = self->m_84;
        view.m_4 = sub_DllPorocCase_00000504(self, 0);
        view.m_20 = self->m_F4;
        view.m_24 = self->m_110 - self->m_108;
        view.m_28 = self->m_F4 - self->m_100;
        view.m_44 = self->m_78;
        view.m_4C = sub_DllPorocCase_0000050C(sub_DllPorocCase_0000043C());
        view.m_50 = self->m_AC;
        p = sub_DllPorocCase_000001AC(0xE0, self->m_84);
        if (p) {
            p = sub_DllPorocCase_0000053C(p, &view, 0);
        }
        self->m_E8 = p;
    }
    self->m_B0->vfunc_20();
}
