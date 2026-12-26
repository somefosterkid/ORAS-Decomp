//! DllSangoZukan:0x00012F28 sub_DllSangoZukan_00012F28
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_00013D7C.h"
#include "Unk_Rec20_DllSangoZukan_00000640.h"

class Unk_ZukanTexture;

extern "C" nw::lyt::Pane *sub_DllSangoZukan_000002E0(Unk_ZukanLayout *layout, u32 pane);
extern "C" bool sub_DllSangoZukan_00000340(u8 *zukan);
extern "C" void sub_DllSangoZukan_00000400(void *buttons, u32 id, bool on);
extern "C" void sub_DllSangoZukan_00000408(Unk_ZukanTextWriter *writer, Unk_ZukanLayout *layout, u32 pane, Unk_ZukanMsgData *msg, u32 id);
extern "C" void sub_DllSangoZukan_00000418(Unk_ZukanTextWriter *writer, Unk_ZukanLayout *layout, Unk_ZukanMsgData *msg, Unk_ZukanWordSet *words, u32 pane, u32 id, s32 value, u32 width, u32 a, u32 b, u32 c);
extern "C" void sub_DllSangoZukan_00000490(Unk_ZukanSystem *sys, u32 id, bool on);
extern "C" bool sub_DllSangoZukan_000004A0(u8 *zukan, u16 no, s32 a2);
extern "C" u32 sub_DllSangoZukan_00000530(Unk_ZukanMsgData *msg, u32 id, Unk_ZukanStrBuf *out);
extern "C" Unk_ZukanTexture *sub_DllSangoZukan_000005D8(Unk_ZukanMsgFile *file, Unk_ZukanResArc *arc);
extern "C" void sub_DllSangoZukan_000005E8(Unk_ZukanSystem *sys, u32 id, bool on);
extern "C" void sub_DllSangoZukan_000005F0(Unk_ZukanSystem *sys);
extern "C" void sub_DllSangoZukan_00000640(Unk_Rec20_DllSangoZukan_00000640 *out, Unk_ZukanTexture *texture, u32 index);
extern "C" void sub_DllSangoZukan_000008E8(s32 no, s32 form);
extern "C" u32 sub_DllSangoZukan_000008F0(s32 param);
extern "C" Unk_ZukanStrBuf *sub_DllSangoZukan_00000990(Unk_ZukanTextWriter *writer, u32 index);
extern "C" void sub_DllSangoZukan_000009C8(Unk_ZukanTextWriter *writer, Unk_ZukanLayout *layout, u32 pane, u32 no);
extern "C" void sub_DllSangoZukan_00000A80(Unk_ZukanTextWriter *writer, Unk_ZukanLayout *layout, u32 pane, Unk_ZukanStrBuf *text);
extern "C" void sub_DllSangoZukan_00000A88(Unk_ZukanWordSet *words, u32 slot, u32 no);
extern "C" void sub_DllSangoZukan_00000A90(Unk_ZukanWordSet *words, u32 slot, Unk_ZukanStrBuf *text, u8 gender, u32 a);
extern "C" void sub_DllSangoZukan_00000A98(Unk_ZukanWordSet *words, Unk_ZukanStrBuf *out, Unk_ZukanStrBuf *text);
extern "C" nw::lyt::Material *sub_DllSangoZukan_00000AA0(Unk_ZukanLayout *layout, u32 pane);
extern "C" const u16 *sub_DllSangoZukan_00000AA8(Unk_ZukanStrBuf *text);
extern "C" u32 sub_DllSangoZukan_00000AB0(const u16 *text);
extern "C" void sub_DllSangoZukan_00000AB8(void *buttons, u32 id, bool on);
extern "C" s32 sub_DllSangoZukan_00000AC0(void *buttons, s32 id, s32 on);
extern "C" void sub_DllSangoZukan_00013D7C(Unk_DllSangoZukan_struct_00013D7C *self, s32 button, s32 on);
extern "C" void sub_DllSangoZukan_00018E44(Unk_ZukanGfx *gfx, Unk_ZukanLayout *layout, u32 pane, u32 slot, u32 type, u32 language);
extern "C" void sub_DllSangoZukan_00018F08(nw::lyt::Material *material, u32 slot, const Unk_Rec20_DllSangoZukan_00000640 *rec);
extern "C" void sub_DllSangoZukan_0001A040(Unk_ZukanGfx *gfx, Unk_ZukanLayout *layout, u32 pane, u32 slot, s32 state);

extern "C" const u32 data_DllSangoZukan_0002FE28[];
extern "C" const Unk_ZukanPaneId data_DllSangoZukan_0002CAB8[];
extern "C" const Unk_ZukanButtonId data_DllSangoZukan_0002C4E8[];

static __forceinline Unk_ZukanMsgData *GetMsg(const Unk_ZukanTextTable *table, u32 kind, u8 language) {
    return table->m_c[kind][language];
}

static __forceinline void ShowPane(Unk_ZukanLayout *layout, u32 pane, bool on) {
    sub_DllSangoZukan_000002E0(layout, pane)->SetVisible(on);
}

static __forceinline void WriteName(Unk_ZukanTextTable *table, const Unk_ZukanFontOwner *owner, Unk_ZukanLayout *layout, u32 pane, u32 no, u8 language) {
    Unk_ZukanTextWriter *writer = owner->m_54;
    if (table->m_e0 == language) {
        sub_DllSangoZukan_000009C8(writer, layout, pane, no);
    } else {
        Unk_ZukanStrBuf *name = sub_DllSangoZukan_00000990(writer, 0);
        sub_DllSangoZukan_00000530(table->m_b4[language], no, name);
        sub_DllSangoZukan_00000A80(writer, layout, pane, name);
    }
}

static __forceinline void WriteWithName(Unk_ZukanTextTable *table, const Unk_ZukanFontOwner *owner, Unk_ZukanLayout *layout, u32 pane, u8 kind, u32 id, u32 slot, u32 no, u8 language) {
    Unk_ZukanTextWriter *writer = owner->m_54;
    Unk_ZukanStrBuf *out = sub_DllSangoZukan_00000990(writer, 0);
    Unk_ZukanStrBuf *text = sub_DllSangoZukan_00000990(writer, 1);
    if (table->m_e0 == language) {
        sub_DllSangoZukan_00000A88(table->m_dc, slot, no);
    } else {
        u8 gender = sub_DllSangoZukan_00000530(table->m_b4[language], no, out);
        s32 val = 0;
        sub_DllSangoZukan_00000A90(table->m_dc, val, out, gender, 0);
    }
    sub_DllSangoZukan_00000530(GetMsg(table, kind, language), id, text);
    sub_DllSangoZukan_00000A98(table->m_dc, out, text);
    sub_DllSangoZukan_00000A80(writer, layout, pane, out);
}

static __forceinline void SetIcon(Unk_ZukanGfx *gfx, Unk_ZukanLayout *layout, u32 pane, u32 slot, s32 state) {
    nw::lyt::Pane *p = sub_DllSangoZukan_000002E0(layout, pane);
    switch (state) {
    case 1:
        {
            p->SetVisible(true);
            nw::lyt::Material *material = sub_DllSangoZukan_00000AA0(layout, pane);
            __align(8) Unk_Rec20_DllSangoZukan_00000640 rec;
            sub_DllSangoZukan_00000640(&rec, sub_DllSangoZukan_000005D8(gfx->m_18, gfx->m_3c), 0xd);
            sub_DllSangoZukan_00018F08(material, slot, &rec);
            break;
        }
    default:
        p->SetVisible(false);
        break;
    }
}

static __forceinline void SetImage(Unk_ZukanGfx *gfx, Unk_ZukanLayout *layout, u32 pane, u32 slot, u32 index) {
    nw::lyt::Material *material = sub_DllSangoZukan_00000AA0(layout, pane);
    Unk_Rec20_DllSangoZukan_00000640 rec;
    sub_DllSangoZukan_00000640(&rec, sub_DllSangoZukan_000005D8(gfx->m_18, gfx->m_1c->m_30), index);
    sub_DllSangoZukan_00018F08(material, slot, &rec);
    ShowPane(layout, pane, true);
}

static __forceinline void EnableButton(Unk_DllSangoZukan_struct_00013D7C *self, u32 id, bool on) {
    if (on) {
        sub_DllSangoZukan_00000AB8(self->m_690, id, true);
    } else {
        sub_DllSangoZukan_00000AC0(self->m_690, id, true);
    }
    sub_DllSangoZukan_00000400(self->m_690, id, on);
}


extern "C" void sub_DllSangoZukan_00012F28(Unk_DllSangoZukan_struct_00013D7C *self) {
    {
        s16 no;
        Unk_ZukanStrBuf *text;
        Unk_ZukanStrBuf *text_c;
        {
            bool caught;
            self->m_8->vf13();
            u8 *types = &self->m_134;
            sub_DllSangoZukan_000008E8(self->m_4c, self->m_4e);
            types[0] = sub_DllSangoZukan_000008F0(6);
            types[1] = sub_DllSangoZukan_000008F0(7);
            if (self->m_4c == 0x1ed) {
                types[0] = types[1] = self->m_4e;
            }
            if (types[0] == types[1]) {
                types[1] = 0x12;
            }
            types[2] = sub_DllSangoZukan_000008F0(0x21);
            bool seen;
            if (sub_DllSangoZukan_00000340(self->m_18->m_3c->m_18->m_0->m_13648) || self->m_5a != 0) {
                seen = true;
            } else {
                seen = false;
            }
            caught = sub_DllSangoZukan_000004A0(self->m_18->m_10->m_0->m_13648, self->m_4c, 0);
            no = 0;
            if (!seen) {
                caught = false;
            } else {
                no = !self->m_18->m_64 ? self->m_5a : self->m_4c;
            }
            if (no == 0) {
                sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_38, 0x2a, GetMsg(self->m_18->m_34, 0, ((u8)self->m_5f2[self->m_60e].m_2)), 0x75);
            } else {
                sub_DllSangoZukan_00000418(self->m_18->m_1c->m_54, self->m_38, GetMsg(self->m_18->m_34, 0, ((u8)self->m_5f2[self->m_60e].m_2)), self->m_18->m_34->m_dc, 0x2a, 6, no, 3, 0, 2, 1);
            }
            WriteName(self->m_18->m_34, self->m_18->m_1c, self->m_38, 0xa, self->m_4c, ((u8)self->m_5f2[self->m_60e].m_2));
            sub_DllSangoZukan_0001A040(self->m_18->m_38, self->m_38, 0x22, 0, self->m_58);
            ShowPane(self->m_38, 0x1a, true);
            if (!caught) {
                sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_38, 0x1a, GetMsg(self->m_18->m_34, 5, ((u8)self->m_5f2[self->m_60e].m_2)), 0);
                ShowPane(self->m_38, 0x1c, false);
            } else {
                sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_38, 0x1a, GetMsg(self->m_18->m_34, 5, ((u8)self->m_5f2[self->m_60e].m_2)), self->m_5c);
                ShowPane(self->m_38, 0x1c, true);
                if (self->m_68) {
                    const s32 &k = 0x1c;
                    const s32 &k_2 = 0;
                    WriteWithName(self->m_18->m_34, self->m_18->m_1c, self->m_38, k, self->m_60, self->m_64, k_2, self->m_4c, ((u8)self->m_5f2[self->m_60e].m_2));
                } else {
                    sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_38, 0x1c, GetMsg(self->m_18->m_34, (u8)self->m_60, ((u8)self->m_5f2[self->m_60e].m_2)), self->m_64);
                }
            }
            ShowPane(self->m_38, 0x24, true);
            SetIcon(self->m_18->m_38, self->m_38, 0x24, 0, self->m_50 ? 1 : 0);
            sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_38, 0xc, GetMsg(self->m_18->m_34, 0, ((u8)self->m_5f2[self->m_60e].m_2)), 9);
            if (caught) {
                ShowPane(self->m_38, 0xe, true);
                sub_DllSangoZukan_00018E44(self->m_18->m_38, self->m_38, 0xe, 0, self->m_134, ((u8)self->m_5f2[self->m_60e].m_2));
                ShowPane(self->m_38, 0x10, true);
                sub_DllSangoZukan_00018E44(self->m_18->m_38, self->m_38, 0x10, 0, self->m_135, ((u8)self->m_5f2[self->m_60e].m_2));
            } else {
                ShowPane(self->m_38, 0xe, true);
                s32 k_3 = 0xe;
                s32 k_4 = 0;
                s32 k_5 = 0x13;
                SetImage(self->m_18->m_38, self->m_38, k_3, k_4, k_5);
                ShowPane(self->m_38, 0x10, false);
            }
            sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_38, 0x14, GetMsg(self->m_18->m_34, 0, ((u8)self->m_5f2[self->m_60e].m_2)), 0xa);
            ShowPane(self->m_38, 0x18, true);
            if (caught) {
                sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_38, 0x18, GetMsg(self->m_18->m_34, 2, ((u8)self->m_5f2[self->m_60e].m_2)), self->m_6c);
            } else {
                sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_38, 0x18, GetMsg(self->m_18->m_34, 0, ((u8)self->m_5f2[self->m_60e].m_2)), 0x10);
            }
            sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_38, 0x12, GetMsg(self->m_18->m_34, 0, ((u8)self->m_5f2[self->m_60e].m_2)), 0xc);
            ShowPane(self->m_38, 0x16, true);
            if (caught) {
                sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_38, 0x16, GetMsg(self->m_18->m_34, 3, ((u8)self->m_5f2[self->m_60e].m_2)), self->m_70);
            } else {
                sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_38, 0x16, GetMsg(self->m_18->m_34, 0, ((u8)self->m_5f2[self->m_60e].m_2)), 0x11);
            }
            sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_38, 0x1e, GetMsg(self->m_18->m_34, 0, ((u8)self->m_5f2[self->m_60e].m_2)), 0x6c);
            ShowPane(self->m_38, 0x20, true);
            s32 height = self->m_7a > 9999 ? 9999 : self->m_78;
            sub_DllSangoZukan_00000418(self->m_18->m_1c->m_54, self->m_38, GetMsg(self->m_18->m_34, 0, ((u8)self->m_5f2[self->m_60e].m_2)), self->m_18->m_34->m_dc, 0x20, 0x6d, height, 4, 0, 1, 1);
            sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_34, 0x138, GetMsg(self->m_18->m_34, 1, ((u8)self->m_5f2[self->m_60e].m_2)), self->m_74);
            text = sub_DllSangoZukan_00000990(self->m_18->m_1c->m_54, 0);
            text_c = text;
            sub_DllSangoZukan_00000530(GetMsg(self->m_18->m_34, 1, ((u8)self->m_5f2[self->m_60e].m_2)), self->m_74, text_c);
            u32 lines = sub_DllSangoZukan_00000AB0(sub_DllSangoZukan_00000AA8(text_c));
            s32 place = 0;
            if (caught) {
                if (lines <= 3) {
                    place = 1;
                } else if (lines <= 4) {
                    place = 2;
                } else if (lines <= 5) {
                    place = 3;
                } else {
                    place = 4;
                }
            }
            nw::lyt::Pane *dst = sub_DllSangoZukan_000002E0(self->m_34, 0x150);
            nw::lyt::Pane *src = sub_DllSangoZukan_000002E0(self->m_34, data_DllSangoZukan_0002FE28[place]);
            dst->m_translate = src->m_translate;
            dst->m_flag &= 0xcf;
            if (self->m_66e == 0) {
                for (s16 i = 0; i < self->m_138; i++) {
                    self->m_144[i].m_8->SetVisible(self->m_5ec == i);
                }
            }
            self->m_640->SetVisible(self->m_144[self->m_5ec].m_0);
            if (self->m_644 == 3) {
                for (s8 i = 0; i < 7; i++) {
                    if (self->m_5f2[i].m_0 == 0) {
                        ShowPane(self->m_3c, data_DllSangoZukan_0002CAB8[i].m_0, false);
                        {
                            u32 id = data_DllSangoZukan_0002C4E8[i].m_0;
                            if (false) {
                                sub_DllSangoZukan_00000AB8(self->m_690, id, true);
                            } else {
                                sub_DllSangoZukan_00000AC0(self->m_690, id, true);
                            }
                            sub_DllSangoZukan_00000400(self->m_690, id, false);
                        }
                    } else {
                        ShowPane(self->m_3c, data_DllSangoZukan_0002CAB8[i].m_0, true);
                        EnableButton(self, data_DllSangoZukan_0002C4E8[i].m_0, true);
                    }
                }
            }
            if (self->m_18->m_4c == 1) {
                self->m_66d = 1;
            } else {
                self->m_66d = caught;
            }
            Unk_ZukanColor color(255, 255, 255, 255);
            if (!seen) {
                color = Unk_ZukanColor(0, 0, 0, 255);
            }
            for (u32 i = 0; i < 4; i++) {
                Unk_ZukanColor value = color;
                self->m_624->SetColor(i, value);
            }
            if (self->m_18->m_4c != 1) {
                sub_DllSangoZukan_000005E8(self->m_18->m_2c, 0x25, caught);
                sub_DllSangoZukan_00000490(self->m_18->m_2c, 0x25, caught);
                sub_DllSangoZukan_000005F0(self->m_18->m_2c);
            }
        }
    }
    if (self->m_644 == 2) {
        if (self->m_138 > 1) {
            sub_DllSangoZukan_00013D7C(self, 0xa, 1);
            sub_DllSangoZukan_00013D7C(self, 0xb, 1);
        } else {
            sub_DllSangoZukan_00013D7C(self, 0xa, 0);
            sub_DllSangoZukan_00013D7C(self, 0xb, 0);
        }
        if (self->m_670 > 1) {
            sub_DllSangoZukan_00013D7C(self, 0xc, 1);
            sub_DllSangoZukan_00013D7C(self, 0xd, 1);
        } else {
            sub_DllSangoZukan_00013D7C(self, 0xc, 0);
            sub_DllSangoZukan_00013D7C(self, 0xd, 0);
        }
    }
    if (self->m_644 == 3) {
        if (self->m_670 > 1) {
            sub_DllSangoZukan_00013D7C(self, 0x10, 1);
            sub_DllSangoZukan_00013D7C(self, 0x11, 1);
        } else {
            sub_DllSangoZukan_00013D7C(self, 0x10, 0);
            sub_DllSangoZukan_00013D7C(self, 0x11, 0);
        }
    }
}
