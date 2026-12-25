//@flags: fpreg
//! DllBattle:0x00042838 sub_DllBattle_00042838
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "Unk_main_004E7BA0.h"
#include "DllBattle/StateTrace.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/Unk_00061A04_0007C71C.h"
#include "DllBattle/Unk_DllBattle_struct_0005CA54.h"
#include "DllBattle/sub_DllBattle_0005D954.h"
#include "DllBattle/sub_DllBattle_00061A18.h"

extern "C" u32 sub_DllBattle_000004B0(s32 a);
extern "C" u32 sub_DllBattle_00001038(void *q);
extern "C" void sub_DllBattle_00001050(u32 *a, u32 b);
extern "C" void sub_DllBattle_000010C0(Unk_DllBattle_Obj *o, s32 a);
extern "C" u32 sub_DllBattle_000010D0(void *a, u32 *b);
extern "C" s32 sub_DllBattle_000010F8(Unk_main_004E7BA0 *p);
extern "C" u32 sub_DllBattle_00001100(Unk_main_004E7BA0 *p);
extern "C" void sub_DllBattle_00001138(void *p, s32 a, s32 b);
extern "C" void sub_DllBattle_00001140(void *p);
extern "C" void *sub_DllBattle_00001168(void);
extern "C" void sub_DllBattle_00001170(void *p, s32 a);
extern "C" void sub_DllBattle_00001178(Unk_DllBattle_ViewPlayer *p, Unk_DllBattle_Gfx *a, Unk_DllBattle_Gfx *b, void *c, Unk_main_vtable_005E1930 *d, void *e);
extern "C" u32 sub_DllBattle_00001180(Unk_DllBattle_ViewPlayer *p);
extern "C" void sub_DllBattle_00001188(Unk_DllBattle_ViewPlayer *p, Unk_DllBattle_Obj *a, Unk_DllBattle_Obj *b);
extern "C" void sub_DllBattle_00001190(void *p, u32 a);
extern "C" void sub_DllBattle_00001198(u32 a);
extern "C" u32 sub_DllBattle_000011A0(u32 a);
extern "C" void sub_DllBattle_000011A8(void);
extern "C" void sub_DllBattle_000011B0(u32 a);
extern "C" void sub_DllBattle_000011B8(s32 a, s32 b, s32 c);
extern "C" bool sub_DllBattle_000011C0(s32 a);
extern "C" void sub_DllBattle_000011C8(s32 a, s32 b);
extern "C" u16 sub_DllBattle_000011D0(Unk_main_vtable_005DE89C *p);
extern "C" void sub_DllBattle_000011D8(void *a, void *b);
extern "C" u32 sub_DllBattle_000011E0(void);
extern "C" void sub_DllBattle_000011E8(Unk_DllBattle_LayoutSlot *l, Unk_DllBattle_Gfx *a, Unk_DllBattle_Gfx *b, Unk_DllBattle_Obj *c, Unk_DllBattle_Obj *d, Unk_main_vtable_005DECDC *e, u32 f, u32 g, u32 h, u32 i, u32 j, u32 k);
extern "C" void sub_DllBattle_000011F0(void);
extern "C" void sub_DllBattle_000011F8(void);
extern "C" void sub_DllBattle_00001200(void);
extern "C" void sub_DllBattle_00001208(Unk_DllBattle_LayoutSlot *l, Unk_DllBattle_Gfx *a, Unk_DllBattle_Obj *b, s32 c);
extern "C" u32 sub_DllBattle_00001210(Unk_DllBattle_LayoutSlot *l);
extern "C" u32 sub_DllBattle_00001218(Unk_main_vtable_005DE89C *p);
extern "C" u32 sub_DllBattle_00001220(Unk_main_vtable_005DE89C *p, s32 a);
extern "C" void sub_DllBattle_00000208(u32 a, u32 b);
extern "C" u32 sub_DllBattle_00000230(void);
extern "C" void sub_DllBattle_00000240(s32 id, s32 a, s32 b, s32 c);
extern "C" Unk_DllBattle_Sub190 *sub_DllBattle_000001E8(u32 size, Unk_DllBattle_Gfx *heap);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_00013C00(Unk_DllBattle_VoiceStep *v);
extern "C" void sub_DllBattle_00038E18(Unk_DllBattle_vtable_000E57E0 *self);
extern "C" void sub_DllBattle_00039C2C(Unk_DllBattle_vtable_000E57E0 *self);
extern "C" u32 sub_DllBattle_0003A2F8(Unk_DllBattle_vtable_000E57E0 *self);
extern "C" u32 sub_DllBattle_0003CF44(Unk_DllBattle_vtable_000E57E0 *self);
extern "C" void sub_DllBattle_0003E5C4(Unk_DllBattle_vtable_000E57E0 *self);
extern "C" void sub_DllBattle_0003FF68(Unk_DllBattle_vtable_000E57E0 *self);
extern "C" u32 sub_DllBattle_0004ABE0(Unk_DllBattle_vtable_000E57E0 *self);
extern "C" void sub_DllBattle_0005AE10(Unk_DllBattle_vtable_000E57E0 *self, Unk_main_vtable_005DE89C *p);
extern "C" void sub_DllBattle_0005B05C(Unk_DllBattle_ActorBase *a);
extern "C" void sub_DllBattle_0005B1A0(Unk_DllBattle_ActorBase *a);
extern "C" void sub_DllBattle_0005B908(Unk_DllBattle_vtable_000E57E0 *self, u32 id, u32 a);
extern "C" void sub_DllBattle_0005BD24(Unk_DllBattle_vtable_000E57E0 *self, u32 a, u32 b);
extern "C" void sub_DllBattle_0005C088(BtlEffectRes *r);
extern "C" void sub_DllBattle_0005C6D0(Unk_DllBattle_ActorBase *a, u32 b);
extern "C" void sub_DllBattle_0005CA54(Unk_DllBattle_Gfx *g);
extern "C" void sub_DllBattle_0005CB4C(Unk_DllBattle_struct_0005CA54 *g, f32 a);
extern "C" void sub_DllBattle_0005CC30(Unk_DllBattle_Sub190 *s);
extern "C" void sub_DllBattle_0005E0A8(Unk_DllBattle_vtable_000E57E0 *self, u32 a);
extern "C" void sub_DllBattle_0005EA04(Unk_DllBattle_StopWatch *w);
extern "C" void sub_DllBattle_0005EAF0(Unk_DllBattle_StopWatch *w);
extern "C" void sub_DllBattle_00062D88(Unk_DllBattle_Gfx *g, u32 a, u32 b);
extern "C" Unk_main_vtable_005DE89C *sub_DllBattle_00063F7C(Unk_DllBattle_PokeParam *p);
extern "C" void sub_DllBattle_0007611C(u8 *p, u8 v);
extern "C" void sub_DllBattle_0007C5F0(Unk_DllBattle_vtable_000E57E0 *self, u32 a, u32 b);
extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_0007C71C(Unk_00061A04_0007C71C *l, u32 i);
extern "C" void sub_DllBattle_000A6030(Unk_main_vtable_005E1930 *p, Unk_DllBattle_Gfx *a);
extern "C" u32 sub_DllBattle_000A6750(Unk_main_vtable_005E1930 *p);
extern "C" void sub_DllBattle_000A9DA0(Unk_DllBattle_Sub190 *s, u32 a);
extern "C" void sub_DllBattle_000A9FF0(Unk_DllBattle_Sub190 *s, u32 a);
extern "C" Unk_DllBattle_Sub190 *sub_DllBattle_000AD1A8(Unk_DllBattle_Sub190 *s, Unk_DllBattle_vtable_000E57E0 *self);
extern "C" u32 sub_DllBattle_00041EB4(Unk_DllBattle_vtable_000E57E0 *self);

extern const s32 data_DllBattle_000E0CF8[];

// asks for the line of the opponent once
static inline void StartVoice(Unk_DllBattle_VoiceStep *v) {
    if (v->m_1e != 0) return;
    v->m_20 = -1;
    switch (v->m_0->vf73()->m_2) {
    case 0:
    case 1: break;
    case 2: v->m_20 = 0xA0003; break;
    case 5: v->m_20 = 0xA0014; break;
    case 3: v->m_20 = 0xA0007; break;
    case 4:
    case 7: v->m_20 = 0xA005A; break;
    }
    if (v->m_20 != -1) {
        sub_DllBattle_00000240(v->m_20, 0x3c, 10, 0);
        v->m_1e = 1;
    }
}

static inline void ClearSelect(Unk_DllBattle_vtable_000E57E0 *self, u8 none) {
    sub_DllBattle_0007611C(self->field_6CE, none);
    self->field_6CC = none;
    self->field_6CD = none;
    self->m_261 = 0;
}

static inline void SetSelect(Unk_DllBattle_vtable_000E57E0 *self, u8 a, u8 b) {
    self->field_6CC = a;
    self->field_6CD = b;
}

static inline void SetBgm(Unk_DllBattle_Rec234 *p, u8 v) { p->m_14 = v; }

extern "C" u32 sub_DllBattle_00042838(Unk_DllBattle_vtable_000E57E0 *self) {
    TraceStep(0x87);
    if (self->m_6 != 0) {
        if (self->vf54() == 0) {
            return 1;
        }
        return sub_DllBattle_00041EB4(self);
    }
    switch (self->m_6bc) {
    case 0:
        if (self->field_C == 0) {
            self->m_6bc = 1;
            break;
        }
        if (!sub_DllBattle_000A6750(self->field_CC)) {
            break;
        }
        sub_DllBattle_000A6030(self->field_CC, self->field_1C);
        self->m_6bc = 1;
        break;
    case 1:
        if (!sub_DllBattle_000010D0(self->field_CC, &self->field_844)) {
            break;
        }
        sub_DllBattle_00001050(&self->m_848, self->field_844);
        sub_DllBattle_00001170(sub_DllBattle_00001168(), 1);
        sub_DllBattle_00038E18(self);
        self->m_6bc = 2;
        break;
    case 2:
        sub_DllBattle_00001178(self->field_8C, self->field_1C, self->m_20, self->m_28, self->field_CC, self->vf15());
        self->m_6bc = 3;
        break;
    case 3:
        if (!self->vf92()) {
            sub_DllBattle_0005B1A0(self->m_118[1]);
            sub_DllBattle_0005B1A0(self->m_118[3]);
        }
        self->m_6bc = 4;
        break;
    case 4:
        if (!sub_DllBattle_00001180(self->field_8C)) {
            break;
        }
        sub_DllBattle_00001188(self->field_8C, self->field_68, self->field_6C);
        sub_DllBattle_00001190(self->field_90, self->field_8C->m_18);
        self->m_6bc = 5;
        break;
    case 5:
        if (self->vf92()) {
            self->m_6bc = 6;
            if (self->field_949 != 0) {
                sub_DllBattle_00001198(0x80);
            }
            break;
        }
        if (self->m_118[1]->m_108 != 0 && !sub_DllBattle_000011A0(self->m_118[1]->m_b0->m_90)) {
            break;
        }
        if (self->m_118[3]->m_108 != 0 && !sub_DllBattle_000011A0(self->m_118[3]->m_b0->m_90)) {
            break;
        }
        sub_DllBattle_0005B05C(self->m_118[1]);
        sub_DllBattle_0005B05C(self->m_118[3]);
        sub_DllBattle_0005C6D0(self->m_118[1], 0);
        sub_DllBattle_0005C6D0(self->m_118[3], 0);
        self->m_6bc = 6;
        break;
    case 6:
        {
            if (!sub_DllBattle_00000230()) {
                break;
            }
            sub_DllBattle_000011A8();
            Unk_DllBattle_Sub190 *p = sub_DllBattle_000001E8(sizeof(Unk_DllBattle_Sub190), self->field_1C);
            if (p != 0) {
                p = sub_DllBattle_000AD1A8(p, self);
            }
            self->m_190 = p;
            sub_DllBattle_000A9DA0(self->m_190, self->m_838);
            sub_DllBattle_0003E5C4(self);
            if (self->field_949 != 0) {
                sub_DllBattle_00039C2C(self);
            }
            self->m_6bc = 7;
            break;
        }
    case 7:
        {
            if (self->field_949 != 0) {
                sub_DllBattle_000011B0(0x80);
            }
            {
    sub_DllBattle_0007611C(self->field_6CE, 0xff);
    self->field_6CC = 0xff;
    self->field_6CD = 0xff;
    self->m_261 = 0;
            }
            if (self->vf81() || self->vf89() || self->vf92()) {
                if (!self->vf92()) {
                    sub_DllBattle_000011B8(0, 0, 2);
                    if (sub_DllBattle_000011C0(1)) {
                        sub_DllBattle_000011C8(1, 2);
                    }
                }
                self->m_6bc = 9;
                break;
            }
            sub_DllBattle_0005BD24(self, 0, 1);
            switch (self->vf25()) {
            case 3:
                self->m_6e8[0] = sub_DllBattle_000011D0(sub_DllBattle_00063F7C(self->vf16(3)));
                self->m_6e8[1] = sub_DllBattle_000011D0(sub_DllBattle_00063F7C(self->vf16(1)));
                self->m_6e8[2] = sub_DllBattle_000011D0(sub_DllBattle_00063F7C(self->vf16(5)));
                break;
            case 2:
                self->m_6e8[2] = sub_DllBattle_000011D0(sub_DllBattle_00063F7C(self->vf16(5)));
            case 1:
                self->m_6e8[1] = sub_DllBattle_000011D0(sub_DllBattle_00063F7C(self->vf16(3)));
            default:
                self->m_6e8[0] = sub_DllBattle_000011D0(sub_DllBattle_00063F7C(self->vf16(1)));
                break;
            }
            self->m_6d8 = 3;
            self->m_6d4 = 1;
            sub_DllBattle_0007611C(self->field_6CE, 0xff);
            self->field_6CC = 1;
            self->field_6CD = 1;
            self->field_6CE[0] = 1;
            s32 kind;
            if (self->vf58() != 0 && (kind = *self->vf58()) != 0) {
                if (data_DllBattle_000E0CF8[kind] == 0x325) {
                    sub_DllBattle_0005B908(self, self->vf67(), 0);
                } else if (data_DllBattle_000E0CF8[kind] == 0x326) {
                    Unk_main_004E7BA0 *p = self->vf23(self->vf33(0));
                    if (p != 0) {
                        if (self->vf29()) {
                            sub_DllBattle_0005B908(self, 0x32a, 0);
                        } else if (sub_DllBattle_000010F8(p) == 0x18 || sub_DllBattle_000010F8(p) == 0x19) {
                            if (sub_DllBattle_00001100(p)) {
                                sub_DllBattle_0005B908(self, 0x327, 0);
                            } else {
                                sub_DllBattle_0005B908(self, 0x326, 0);
                            }
                        } else {
                            if (sub_DllBattle_00001100(p)) {
                                sub_DllBattle_0005B908(self, 0x329, 0);
                            } else {
                                sub_DllBattle_0005B908(self, 0x328, 0);
                            }
                        }
                    } else {
                        sub_DllBattle_000003A8(0, 0, 0);
                        sub_DllBattle_0005B908(self, data_DllBattle_000E0CF8[kind], 0);
                    }
                } else if (data_DllBattle_000E0CF8[kind] == 0x323 || data_DllBattle_000E0CF8[kind] == 0x324 || data_DllBattle_000E0CF8[kind] == 0x34a) {
                    sub_DllBattle_0005B908(self, self->vf66(), 0);
                } else if (data_DllBattle_000E0CF8[kind] == 0x357 && self->vf29()) {
                    sub_DllBattle_0005B908(self, 0x358, 0);
                } else if (data_DllBattle_000E0CF8[kind] == 0x35a && self->vf29()) {
                    sub_DllBattle_0005B908(self, 0x35b, 0);
                } else {
                    sub_DllBattle_0005B908(self, data_DllBattle_000E0CF8[kind], 0);
                }
            } else {
                switch (self->vf24()) {
                default:
                    sub_DllBattle_000011C8(sub_DllBattle_000011C0(1) ? 2 : 0, 2);
                    self->m_6bc = 9;
                    return 0;
                case 0:
                    sub_DllBattle_0005B908(self, 0x335, 0);
                    break;
                case 1:
                case 2:
                case 3:
                    switch (sub_DllBattle_0003A2F8(self)) {
                    case 0:
                    case 1:
                    case 3:
                        sub_DllBattle_0005B908(self, self->vf66(), 0);
                        break;
                    case 2:
                        sub_DllBattle_0005B908(self, self->vf67(), 0);
                        break;
                    }
                    break;
                }
            }
            Unk_DllBattle_Rec234 *bgm = reinterpret_cast<Unk_DllBattle_Rec234 *>(self->field_444);
            sub_DllBattle_00001138(bgm->m_10, -1, 1);
            sub_DllBattle_00001140(bgm->m_10);
            SetBgm(reinterpret_cast<Unk_DllBattle_Rec234 *>(self->field_444), 1);
            self->m_7 = 1;
            self->m_6bc = 8;
            break;
        }
    case 8:
        if (!sub_DllBattle_00001038(self->field_1A0->m_0->m_cc)) {
            break;
        }
        sub_DllBattle_0005C088(self->field_1A0);
        SetBgm(reinterpret_cast<Unk_DllBattle_Rec234 *>(self->field_444), 0);
        self->m_6bc = 9;
        break;
    case 9:
        {
            if (!sub_DllBattle_00001038(self->field_CC)) {
                break;
            }
            void *heap = self->m_20->vf13();
            sub_DllBattle_000011D8(self->field_1C->vf13(), heap);
            sub_DllBattle_000011E8(&self->m_284, self->field_1C, self->m_20, self->field_68, self->field_6C, self->field_7C, sub_DllBattle_000011E0(), 0x14, 0x200, 0x80, 0x30000, 0x8057);
            self->m_6bc = 10;
            break;
        }
    case 10:
        if (!self->vf92()) {
            Unk_00061A04_0007C71C *l = self->vf17();
            for (s32 i = 0; i < l->GetCount(); i++) {
                sub_DllBattle_0005AE10(self, sub_DllBattle_0007C71C(l, (u8)i)->GetCore());
            }
        }
        if (self->vf32() != 4) {
            Unk_00061A04_0007C71C *l = self->vf18();
            for (s32 i = 0; i < l->GetCount(); i++) {
                sub_DllBattle_0005AE10(self, sub_DllBattle_0007C71C(l, (u8)i)->GetCore());
            }
        }
        self->m_6bc = 11;
        break;
    case 11:
        if (!self->vf92()) {
            for (s32 k = 0; k < 2; k++) {
                if (self->vf33((u8)k) != 4) {
                    Unk_00061A04_0007C71C *l = self->vf19(k);
                    for (s32 i = 0; i < l->GetCount(); i++) {
                        sub_DllBattle_0005AE10(self, sub_DllBattle_0007C71C(l, (u8)i)->GetCore());
                    }
                }
            }
        }
        sub_DllBattle_000A9FF0(self->m_190, self->m_838);
        self->m_6bc = 12;
        break;
    case 12:
        if (self->field_94 == 0) {
            break;
        }
        sub_DllBattle_000011F0();
        sub_DllBattle_000011F8();
        sub_DllBattle_00001200();
        self->m_6bc = 13;
        break;
    case 13:
        sub_DllBattle_0005EAF0(&self->m_a50);
        sub_DllBattle_00001208(&self->m_26c, self->field_1C, self->field_6C, 1);
        self->m_6bc = 14;
        break;
    case 14:
        if (!sub_DllBattle_00001210(&self->m_26c)) {
            break;
        }
        sub_DllBattle_0005EA04(&self->m_a50);
        self->m_6bc = 16;
        self->m_6c0 = 0;
        break;
    case 16:
        sub_DllBattle_00000208(self->m_2b8, 0);
        if (!sub_DllBattle_00013C00(self->field_19C)) {
            break;
        }
        self->m_6b8 = 0;
        self->m_6bc = 15;
        sub_DllBattle_0005EAF0(&self->m_a60);
        break;
    case 15:
        sub_DllBattle_00000208(self->m_2b8, 0);
        if (self->vf92()) {
            if (!sub_DllBattle_0003CF44(self)) {
                break;
            }
            if (self->vf90() == 5) {
                sub_DllBattle_000004B0(0x1e);
            }
            sub_DllBattle_0005EA04(&self->m_a60);
            self->m_6c0 = 0;
            self->m_a10 = 0;
            self->m_6bc = 26;
            sub_DllBattle_0005EAF0(&self->m_aa0);
            self->m_a08 = data_DllBattle_000E0BA4.m_f4;
        } else {
            if (!sub_DllBattle_0004ABE0(self)) {
                break;
            }
            sub_DllBattle_0005EA04(&self->m_a60);
            self->m_6bc = 17;
            self->m_6c0 = 0;
            self->field_4 = 1;
            sub_DllBattle_0005EAF0(&self->m_aa0);
        }
        break;
    case 17:
        self->m_6bc = 18;
        break;
    case 18:
        self->m_6bc = 19;
        break;
    case 19:
        sub_DllBattle_0005EA04(&self->m_aa0);
        sub_DllBattle_0005EA04(&self->m_a20);
        if (self->vf89() || self->vf92()) {
            self->m_6bc = self->vf92() ? 26 : 25;
            StartVoice(self->field_19C);
            break;
        }
        sub_DllBattle_000010C0(self->field_128, self->m_263);
        self->m_6ac = data_DllBattle_000E0BA4.m_fc;
        switch (self->vf24()) {
        case 0:
            self->m_6ac = data_DllBattle_000E0BA4.m_fc;
            break;
        case 1:
        case 2:
            {
                s32 id = 0;
                if (self->vf58() != 0) {
                    id = *self->vf58();
                }
                if (data_DllBattle_000E0CF8[id] == 0x326) {
                    self->m_6ac = data_DllBattle_000E0BA4.m_104;
                } else {
                    self->m_6ac = data_DllBattle_000E0BA4.m_10c;
                }
                break;
            }
        case 3:
            if (self->vf34(self->vf33(0)) && self->vf34(self->vf33(1))) {
                self->m_6ac = data_DllBattle_000E0BA4.m_10c;
            } else if (self->vf28()) {
                self->m_6ac = data_DllBattle_000E0BA4.m_114;
            } else {
                self->m_6ac = data_DllBattle_000E0BA4.m_104;
            }
            break;
        case 4:
            break;
        }
        self->m_6bc = 20;
    case 20:
        if (!(self->*self->m_6ac)()) {
            break;
        }
        self->m_190->Gauge()->Place3(data_DllBattle_00109364.m_c8);
        self->m_6bc = 21;
        self->m_6c0 = 0;
        break;
    case 21:
        self->vf25();
        self->m_6ac = self->vf28() ? data_DllBattle_000E0BA4.m_11c : data_DllBattle_000E0BA4.m_124;
        self->m_6bc = 22;
    case 22:
        {
            if (!(self->*self->m_6ac)()) {
                break;
            }
            sub_DllBattle_00061A18(self, 0, 0);
            for (s32 i = 0; i < self->field_2C8; i++) {
                if (self->field_154[i] != 0) {
                    sub_DllBattle_0005CB4C(reinterpret_cast<Unk_DllBattle_struct_0005CA54 *>(self->field_154[i]), 1.0f);
                    sub_DllBattle_0005CA54(self->field_154[i]);
                }
            }
            for (s32 i = 0; i < self->field_2C8; i++) {
                self->field_100[i]->vf68(1, 0);
                sub_DllBattle_00062D88(self->field_100[i], 0, 1);
            }
            s32 n = 0;
            if (self->vf25() == 2) {
                ClearSelect(self, 0xff);
                for (s32 i = 0; i < self->field_2C8; i++) {
                    if (self->field_100[i]->vf38()) {
                        Unk_DllBattle_PokeParam *p = self->vf16((u8)i);
                        if (i == 0) {
                            SetSelect(self, i, i);
                        }
                        self->field_6CE[n] = i;
                        if (sub_DllBattle_00001218(sub_DllBattle_00063F7C(p)) || sub_DllBattle_00001220(sub_DllBattle_00063F7C(p), 0x28)) {
                            n++;
                        }
                    }
                }
                if (n != 0) {
                    self->m_6bc = 24;
                    sub_DllBattle_0005E0A8(self, 0x26d);
                    break;
                }
            }
            self->m_6bc = 28;
            self->m_6c0 = 0;
            break;
        }
    case 24:
        if (!sub_DllBattle_0005D954(self, 0)) {
            break;
        }
        self->m_6bc = 28;
        self->m_6c0 = 0;
        break;
    case 28:
        {
            sub_DllBattle_0005CC30(self->m_190);
            Unk_DllBattle_vtable_000E51A0 *g = self->m_190->Gauge();
            g->Place0(data_DllBattle_00109364.m_88);
            g->Place2(data_DllBattle_00109364.m_b8);
            g = self->m_190->Gauge();
            g->Place1(data_DllBattle_00109364.m_a0);
            g->m_ff = 1;
            if (g->m_4->vf25() == 4) {
                g->m_118 = data_DllBattle_00109364.m_d8;
            } else {
                g->m_118 = data_DllBattle_00109364.m_d0;
            }
            sub_DllBattle_00001170(sub_DllBattle_00001168(), 0);
            return 1;
        }
    case 25:
        {
            bool ready = true;
            for (s32 i = 0; i < 4; i++) {
                if (self->m_118[i]->m_108 != 0 && !sub_DllBattle_000011A0(self->m_118[i]->m_b0->m_90)) {
                    ready = false;
                }
            }
            if (!ready) {
                break;
            }
            for (s32 i = 0; i < 4; i++) {
                sub_DllBattle_0005B05C(self->m_118[i]);
            }
            sub_DllBattle_0003FF68(self);
            self->m_6bc = 27;
            break;
        }
    case 27:
        return 1;
    case 26:
        sub_DllBattle_0007C5F0(self, 1, 1);
        sub_DllBattle_00061A18(self, 0, 0);
        self->m_6bc = 27;
        break;
    }
    return 0;
}
