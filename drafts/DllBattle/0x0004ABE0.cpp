//@flags: fpreg
//! DllBattle:0x0004ABE0 sub_DllBattle_0004ABE0
#include "types.h"
#include "DllBattle/Unk_DllBattle_Setup4ABE0.h"

extern "C" u32 data_DllBattle_000E1090[];
extern "C" void *sub_DllBattle_000001E8(u32 size, void *heap);
extern "C" void sub_DllBattle_00000A90(void *a, void *b, s32 c, s32 d);
extern "C" void sub_DllBattle_00000B30(void *a, void *b, s32 c);
extern "C" void sub_DllBattle_00000C40(void *a, void *b, s32 c);
extern "C" s32 sub_DllBattle_00000DC0(Unk_main_vtable_005DD6F8 *a, s32 b);
extern "C" s32 sub_DllBattle_00000DC8(void *a, s32 b, s32 c);
extern "C" void sub_DllBattle_00000DD0(Unk_main_vtable_005DD6F8 *a, int b, s32 c);
extern "C" void sub_DllBattle_00000E78(void *a, Unk_4ABE0_Rec *rec);
extern "C" void *sub_DllBattle_00000F58(Unk_4ABE0_Arc *arc, s32 i);
extern "C" void sub_DllBattle_00001050(Unk_4ABE0_Arc *arc, void *data);
extern "C" Unk_4ABE0_Model *sub_DllBattle_00001058(void *mem);
extern "C" void sub_DllBattle_00001060(Unk_4ABE0_Model *m, Unk_4ABE0_Pair p, void *res, u32 a, u32 b);
extern "C" int sub_DllBattle_00001088(void *a, s32 b);
extern "C" void *sub_DllBattle_00001090(void *a, s32 b);
extern "C" void sub_DllBattle_00001098(Unk_4ABE0_BackGround *bg, Unk_4ABE0_Info *info);
extern "C" int sub_DllBattle_000010A0(Unk_4ABE0_BackGround *bg);
extern "C" void sub_DllBattle_000010A8(Unk_4ABE0_BackGround *bg);
extern "C" void sub_DllBattle_000010B0(Unk_4ABE0_BackGround *bg);
extern "C" void sub_DllBattle_000010B8(Unk_4ABE0_BackGround *bg, s32 a);
extern "C" void sub_DllBattle_000010C0(Unk_4ABE0_BackGround *bg, s32 a);
extern "C" void sub_DllBattle_000010C8(Unk_4ABE0_BackGround *bg, s32 a);
extern "C" int sub_DllBattle_000010D0(void *a0, void *a1);
extern "C" int sub_DllBattle_00001158(void *a);
extern "C" void sub_DllBattle_00001470(Unk_4ABE0_Model *a, Unk_4ABE0_Pair p, Unk_4ABE0_Model *b, s32 c);
extern "C" int sub_DllBattle_00001478(Unk_4ABE0_Arc *arc);
extern "C" void sub_DllBattle_00001480(void *a, s32 b);
extern "C" void sub_DllBattle_00001488(void *a, s32 b, s32 c, f32 d);
extern "C" void sub_DllBattle_0005B1A0(void *a);
extern "C" void sub_DllBattle_0005E13C(Unk_DllBattle_Setup4ABE0 *self, s32 a);
extern "C" void sub_DllBattle_0005EA04(Unk_4ABE0_Fade *a);
extern "C" void sub_DllBattle_0005EAF0(Unk_4ABE0_Fade *a);
extern "C" void sub_DllBattle_000626F0(Unk_4ABE0_Actor *a);
extern "C" void sub_DllBattle_000638A8(Unk_4ABE0_Node *a, void *b, s32 c);
extern "C" void sub_DllBattle_00063924(Unk_4ABE0_Node *a, Unk_4ABE0_Model *b, s32 c);
extern "C" Unk_4ABE0_Node *sub_DllBattle_00063B34(void *mem, Unk_DllBattle_Setup4ABE0 *self, s32 c);

static __forceinline Unk_4ABE0_Model *NewModel(Unk_main_Heap *heap)
{
    void *mem = sub_DllBattle_000001E8(sizeof(Unk_4ABE0_Model), heap);
    if (mem) {
        mem = sub_DllBattle_00001058(mem);
    }
    return static_cast<Unk_4ABE0_Model *>(mem);
}

static __forceinline void SetBc(Unk_4ABE0_BackGround *bg, Unk_4ABE0_Vec3 v)
{
    bg->m_bc = v;
    bg->m_ac = 1;
}

static __forceinline void SetB0(Unk_4ABE0_BackGround *bg, Unk_4ABE0_Vec3 v)
{
    bg->m_b0 = v;
    bg->m_ac = 1;
}

extern "C" s32 sub_DllBattle_0004ABE0(Unk_DllBattle_Setup4ABE0 *self)
{
    Unk_4ABE0_Actor *actor;
    switch (self->m_6c0) {
    case 0:
        if (sub_DllBattle_00001088(self->m_cc, 0x1f) && sub_DllBattle_00001088(self->m_cc, 0x20) && sub_DllBattle_00001088(self->m_cc, 0x21) && sub_DllBattle_00001088(self->m_cc, 0xa0) && sub_DllBattle_00001088(self->m_cc, 0x69)) {
            self->m_d0 = static_cast<Unk_main_vtable_005DD6F8 *>(sub_DllBattle_00001090(self->m_cc, 3));
            self->m_d4 = sub_DllBattle_00001090(self->m_cc, 0x1f);
            self->m_d8 = sub_DllBattle_00001090(self->m_cc, 0x20);
            self->m_dc = sub_DllBattle_00001090(self->m_cc, 0x21);
            self->m_e0 = sub_DllBattle_00001090(self->m_cc, 0x88);
            self->m_e4 = sub_DllBattle_00001090(self->m_cc, 0x69);
            self->m_e8 = sub_DllBattle_00001090(self->m_cc, 0xa0);
            self->m_6c0++;
            self->m_6b8 = 0;
        }
        break;
    case 1:
        self->m_100[self->m_6b8]->m_174 = self->m_6b8 + 5;
        self->m_100[self->m_6b8]->m_f8 = self->m_b0[self->m_6b8];
        {
            actor = self->m_100[self->m_6b8];
            actor->vf59(self->vf16(self->m_6b8));
        }
        self->m_6c0 = 2;
        break;
    case 2:
        if (sub_DllBattle_00001158(self->m_100[self->m_6b8]->m_164)) {
            self->m_6b8++;
            self->m_6c0 = self->m_6b8 == self->m_2c8 ? 3 : 1;
        }
        break;
    case 3:
        sub_DllBattle_0005EAF0(&self->m_a70);
        if (!self->vf92()) {
            sub_DllBattle_0005B1A0(self->m_118);
            sub_DllBattle_0005B1A0(self->m_120);
            if (self->vf81()) {
                sub_DllBattle_0005B1A0(self->m_11c);
                sub_DllBattle_0005B1A0(self->m_124);
            }
        }
        sub_DllBattle_0005EA04(&self->m_a70);
        self->m_6c0++;
        break;
    case 4:
        {
            sub_DllBattle_0005EAF0(&self->m_a80);
            Unk_4ABE0_Info info = self->vf73()->m_4;
            if (self->m_949) {
                info.m_3 = 0;
                info.m_5 = 0;
                info.m_0 = 0;
                info.m_4 = 0;
            }
            sub_DllBattle_00001098(self->m_128, &info);
            self->m_6c0++;
            break;
        }
    case 5:
        switch (self->vf25()) {
        case 0:
        case 1:
        case 2:
        case 4:
            if (self->m_12c) {
                u32 name = data_DllBattle_000E1090[self->vf73()->m_4.m_2];
                Unk_4ABE0_Rec rec(0x10);
                rec.m_1c = 0x80;
                rec.m_18 = reinterpret_cast<Unk_4ABE0_Heap *>(self->m_20);
                rec.m_10 = self->m_28->vf13();
                rec.m_14 = self->m_28->vf13();
                rec.m_20 = &self->m_130;
                rec.m_4 = 0x88;
                rec.m_8 = name;
                rec.m_c = 1;
                sub_DllBattle_00000E78(self->m_cc, &rec);
            }
            break;
        case 3:
            break;
        }
        self->m_6c0++;
        break;
    case 6:
        {
            Unk_4ABE0_Rec rec(8);
            rec.m_18 = self->m_1c;
            rec.m_10 = self->m_28->vf13();
            rec.m_4 = 6;
            rec.m_1c = self->m_1c->vf7();
            rec.m_20 = &self->m_850;
            rec.m_8 = 0;
            sub_DllBattle_00000E78(self->m_cc, &rec);
            self->m_6c0++;
            break;
        }
    case 7:
        {
            self->m_184 = NewModel(self->m_20);
            void *res = sub_DllBattle_00000F58(&self->m_848, 8);
            sub_DllBattle_00001060(self->m_184, self->m_68, res, self->m_8c->m_18, 0);
            self->m_6c0++;
            break;
        }
    case 8:
        {
            for (s32 i = 0; i < self->m_2c8; i++) {
                if (!sub_DllBattle_00001158(self->m_100[i]->m_164)) {
                    return 0;
                }
            }
            for (s32 i = 0; i < self->m_2c8; i++) {
                sub_DllBattle_000626F0(self->m_100[i]);
            }
            self->m_6c0++;
            break;
        }
    case 9:
        if (sub_DllBattle_000010A0(self->m_128)) {
            sub_DllBattle_000010A8(self->m_128);
            sub_DllBattle_000010B0(self->m_128);
            sub_DllBattle_000010B8(self->m_128, 10);
            SetBc(self->m_128, Unk_4ABE0_Vec3(0.0f, -1.0f, -480.0f));
            SetB0(self->m_128, Unk_4ABE0_Vec3(0.0f, -1.0f, 0.0f));
            sub_DllBattle_000010C0(self->m_128, 0);
            sub_DllBattle_000010C8(self->m_128, 0);
            {
                Unk_4ABE0_BackGround *bg = self->m_128;
                bg->m_141 = self->vf73()->m_2;
            }
            self->m_6c0++;
        }
        break;
    case 10:
        switch (self->vf25()) {
        case 0:
        case 1:
        case 2:
        case 4:
            if (self->m_12c) {
                if (!sub_DllBattle_000010D0(self->m_cc, &self->m_130)) {
                    return 0;
                }
                sub_DllBattle_00001050(&self->m_134, self->m_130);
                void *res;
                self->m_138 = NewModel(self->m_20);
                res = sub_DllBattle_00000F58(&self->m_134, 0);
                sub_DllBattle_00001060(self->m_138, self->m_68, res, 0, 1);
                self->m_13c = NewModel(self->m_20);
                res = sub_DllBattle_00000F58(&self->m_134, 1);
                sub_DllBattle_00001060(self->m_13c, self->m_68, res, 0, 1);
                self->m_140 = NewModel(self->m_20);
                res = sub_DllBattle_00000F58(&self->m_134, 2);
                sub_DllBattle_00001060(self->m_140, self->m_68, res, 0, 1);
                self->m_144 = NewModel(self->m_20);
                res = sub_DllBattle_00000F58(&self->m_848, 2);
                sub_DllBattle_00001060(self->m_144, self->m_68, res, 0, 0);
                sub_DllBattle_00001470(self->m_138, self->m_68, self->m_144, 0);
                if (sub_DllBattle_00001478(&self->m_134) == 6) {
                    self->m_148 = NewModel(self->m_20);
                    res = sub_DllBattle_00000F58(&self->m_134, 3);
                    sub_DllBattle_00001060(self->m_148, self->m_68, res, 0, 1);
                    self->m_14c = NewModel(self->m_20);
                    res = sub_DllBattle_00000F58(&self->m_134, 4);
                    sub_DllBattle_00001060(self->m_14c, self->m_68, res, 0, 1);
                    self->m_150 = NewModel(self->m_20);
                    res = sub_DllBattle_00000F58(&self->m_134, 5);
                    sub_DllBattle_00001060(self->m_150, self->m_68, res, 0, 1);
                }
            }
            break;
        case 3:
            {
                void *res;
                self->m_16c = NewModel(self->m_20);
                res = sub_DllBattle_00000F58(&self->m_848, 3);
                sub_DllBattle_00001060(self->m_16c, self->m_68, res, 0, 1);
                self->m_170 = NewModel(self->m_20);
                res = sub_DllBattle_00000F58(&self->m_848, 4);
                sub_DllBattle_00001060(self->m_170, self->m_68, res, 0, 1);
                for (s32 i = 0; i < 2; i++) {
                    sub_DllBattle_00063924(self->m_174[i], self->m_16c, 0x20);
                    self->m_174[i]->vf11(2.0f, 1.0f, 2.0f);
                    self->m_174[i]->vf32(0);
                    sub_DllBattle_00063924(self->m_17c[i], self->m_170, 0x20);
                    self->m_17c[i]->vf11(2.0f, 1.0f, 2.0f);
                    self->m_17c[i]->vf32(0);
                }
                self->m_174[0]->vf4(0.0f, -1.0f, 446.3f);
                self->m_174[0]->vf24(180.0f);
                self->m_174[1]->vf4(0.0f, -1.0f, -446.3f);
                self->m_17c[0]->vf4(0.0f, -1.5f, 446.3f);
                self->m_17c[1]->vf4(0.0f, -1.5f, -446.3f);
                break;
            }
        }
        self->m_6c0++;
        break;
    case 11:
        if (!self->vf47() && self->vf90() != 4 && self->vf90() != 6) {
            sub_DllBattle_000638A8(self->m_188, sub_DllBattle_00000F58(&self->m_848, 6), 0x4000);
            self->m_188->vf4(0.0f, -1.0f, 0.0f);
            sub_DllBattle_00000B30(self->m_1ec, self->m_188->m_f4, 3);
            sub_DllBattle_00000B30(self->m_1ec, self->m_188->m_f4, 0xd);
            sub_DllBattle_000638A8(self->m_18c, sub_DllBattle_00000F58(&self->m_848, 7), 0x4000);
            self->m_18c->vf4(0.0f, -1.0f, 0.0f);
            sub_DllBattle_00000A90(self->m_1ec, self->m_18c->m_f4, 1, -1);
            sub_DllBattle_00000A90(self->m_1ec, self->m_18c->m_f4, 1, 0x19);
            self->m_188->vf32(0);
            self->m_18c->vf32(0);
        }
        self->m_6c0++;
        break;
    case 12:
        if (!self->vf92()) {
            self->m_254 = NewModel(self->m_20);
            void *res = sub_DllBattle_00000F58(&self->m_848, 5);
            sub_DllBattle_00001060(self->m_254, self->m_68, res, 0, 0);
            for (s32 i = 0; i < 2; i++) {
                sub_DllBattle_00063924(self->m_258[i], self->m_254, 0x400);
                self->m_258[i]->vf32(0);
                sub_DllBattle_00001480(self->m_258[i]->m_f4, 0);
            }
            sub_DllBattle_00000C40(self->m_1ec, self->m_258[0]->m_f4, 0xe);
            sub_DllBattle_00000C40(self->m_1ec, self->m_258[1]->m_f4, 4);
            sub_DllBattle_00000B30(self->m_1ec, self->m_258[0]->m_f4, 0x35);
            sub_DllBattle_00000B30(self->m_1ec, self->m_258[1]->m_f4, 0x36);
            sub_DllBattle_00001488(self->m_258[0]->m_f4, 0, 0, 3.14159274f);
            sub_DllBattle_0005EA04(&self->m_a80);
        }
        self->m_6c0++;
        break;
    case 13:
        if (sub_DllBattle_000010D0(self->m_cc, &self->m_850)) {
            self->m_854 = self->m_850;
            self->m_858 = self->m_850->m_5a4;
            self->m_6c0++;
        }
        break;
    case 14:
        {
            sub_DllBattle_0005EAF0(&self->m_a90);
            self->vf77();
            sub_DllBattle_0005E13C(self, 1);
            for (s32 i = 0; i < self->m_2c8; i++) {
                Unk_4ABE0_Info info;
                Unk_4ABE0_Vec3 pos;
                self->vf78(i, &info, &pos);
                self->m_100[i]->vf68(0, 0);
                self->m_100[i]->m_15c = self->m_1f4;
            }
            void *mem = sub_DllBattle_000001E8(0x160, self->m_1c);
            Unk_4ABE0_Node *node = 0;
            if (mem) {
                node = sub_DllBattle_00063B34(mem, self, 0);
            }
            self->m_48c = node;
            Unk_main_vtable_005DD6F8 *data = self->m_d0;
            void *table = node->m_138 ? node->m_b8->m_2c : node->m_b8->m_20;
            node->m_c8 = sub_DllBattle_00000DC8(table, sub_DllBattle_00000DC0(data, 0), 0x80);
            sub_DllBattle_00000DD0(data, 0, node->m_c8);
            sub_DllBattle_000638A8(node, reinterpret_cast<void *>(node->m_c8), 0x100);
            self->m_48c->vf32(1);
            self->m_490 = 0;
            sub_DllBattle_0005EA04(&self->m_a90);
            return 1;
        }
    }
    return 0;
}
