//@flags: fpreg
//! 0x0046FE44 sub_main_0046FE44
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_Obj46FE44.h"

void *sub_001235A8(u32 size, void *heap);
void *sub_00123574(u32 size, void *heap);

extern "C" {
s32 sub_00126174(...);
u32 sub_main_0012FC50(Unk_Res46FE44 *res, s32 index);
void *sub_main_0012FC88(Unk_Res46FE44 *res, s32 index);
Unk_Anim46FE44 *sub_main_00374E7C(void *mem);
Unk_Node46FE44 *sub_main_0037A368(void *mem);
Unk_Chara46FE44 *sub_main_00489CD8(void *mem);
Unk_Model46FE44 *sub_main_0039BAA4(void *mem);
void sub_main_00374310(Unk_Anim46FE44 *anim, void *data);
void sub_main_00374768(Unk_Anim46FE44 *anim, Unk_Owner46FE44 *a, Unk_Owner46FE44 *b, Unk_Range46FE44 *range, Unk_Owner46FE44 *c);
void sub_main_00374C80(Unk_Anim46FE44 *anim, Unk_Ctx46FE44 ctx, void *data, s32 a);
void sub_main_0037447C(Unk_Anim46FE44 *anim, Unk_Ctx46FE44 ctx, void *data, s32 a, s32 b);
s32 sub_main_004C98B8(Unk_Anim46FE44 *anim);
void *sub_main_0012BB4C(void *heap, u32 size, s32 align);
void sub_main_00300CDC(void *dst, const void *src, s8 size);
u32 sub_main_0011CA10(u64 id);
void sub_main_00128E4C(u64 id, void *dst);
void sub_main_0011F074(u32 a, u32 b, u32 c);
void sub_main_003744B4(Unk_Anim46FE44 *anim);
void sub_main_00396570(Unk_Rec46FE44 *rec);
void sub_main_004889A4(Unk_Chara46FE44 *chara, s32 a, s32 b);
void sub_main_00489A0C(Unk_Chara46FE44 *chara, s32 a, s32 b);
void sub_main_0047260C(Unk_main_Obj46FE44 *self, f32 a, f32 b);
void sub_main_0047201C(Unk_main_Obj46FE44 *self, Unk_Node46FE44 ***lists, s32 *counts, s32 n, Unk_Model46FE44 *model, s32 flag);
void sub_main_00489264(Unk_Chara46FE44 *chara, s32 index, void *data);
void sub_main_00472708(Unk_main_Obj46FE44 *self, void *data);
void sub_main_003979EC(Unk_Model46FE44 *model, Unk_Owner46FE44 *owner, s32 a);
void sub_main_00470918(Unk_main_Obj46FE44 *self);
s32 sub_main_004CD168(Unk_Model46FE44 *model);
void sub_main_00396D44(Unk_Model46FE44 *model, Unk_Ctx46FE44 ctx, s32 index, Unk_NameDesc46FE44 *desc);
s32 sub_main_004CD358(Unk_Model46FE44 *model, s32 index, const char *name);
void sub_main_00398DB8(Unk_Model46FE44 *model, s32 index, s32 a);
void sub_main_00399028(Unk_Model46FE44 *model, s32 index, s32 a);
void sub_main_00398BE4(Unk_Model46FE44 *model, s32 index, s32 a);
void sub_main_003990BC(Unk_Model46FE44 *model, s32 index, u8 a);
void sub_main_00399838(Unk_Model46FE44 *model, s32 index, s32 a);
void sub_main_003998FC(Unk_Model46FE44 *model, s32 index, s32 a);
void sub_main_0039985C(Unk_Model46FE44 *model, s32 index, s32 a);
void sub_main_004759C4(Unk_main_Obj46FE44 *self);
extern u8 data_005F4EF0[];
}

static __forceinline Unk_Anim46FE44 *NewAnim(void *heap) {
    void *mem = sub_001235A8(sizeof(Unk_Anim46FE44), heap);
    Unk_Anim46FE44 *anim = static_cast<Unk_Anim46FE44 *>(mem);
    if (mem)
        anim = sub_main_00374E7C(mem);
    return anim;
}

static __forceinline Unk_Node46FE44 *NewNode(void *heap) {
    void *mem = sub_001235A8(sizeof(Unk_Node46FE44), heap);
    Unk_Node46FE44 *node = static_cast<Unk_Node46FE44 *>(mem);
    if (mem)
        node = sub_main_0037A368(mem);
    return node;
}

static __forceinline Unk_Model46FE44 *NewModel(void *heap) {
    void *mem = sub_001235A8(sizeof(Unk_Model46FE44), heap);
    Unk_Model46FE44 *model = static_cast<Unk_Model46FE44 *>(mem);
    if (mem)
        model = sub_main_0039BAA4(mem);
    return model;
}

static __forceinline bool Ask1(Unk_main_Obj46FE44 *self) {
    if (self->m_394) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(Unk_main_Obj46FE44 *self) {
    if (self->m_3d4) {
        return true;
    }
    return false;
}

static __forceinline void Step1(Unk_main_Obj46FE44 * &self) {
    self->m_337 = 1;
    if (self->m_380 == 1) {
        s32 n = sub_main_004CD168(self->m_1d0);
        for (s32 i = 0; i < n; i++) {
            sub_main_00398DB8(self->m_1d0, i, 1);
            sub_main_00399028(self->m_1d0, i, 1);
            sub_main_00398BE4(self->m_1d0, i, 0xFF);
            sub_main_003990BC(self->m_1d0, i, self->m_384 + 0x40);
            sub_main_00399838(self->m_1d0, i, 0);
            sub_main_003998FC(self->m_1d0, i, 0);
            sub_main_0039985C(self->m_1d0, i, 2);
        }
    }
    self->m_344 = 1;
}
extern "C" void sub_main_0046FE44(Unk_main_Obj46FE44 *self, const u64 *id, const Unk_Param46FE44 *param) {
    const Unk_Param46FE44 * param_in = param;
    if (self->m_1f0) {
        if (sub_main_0012FC50(&self->m_20c, 0)) {
            self->m_1a8 = sub_main_0012FC88(&self->m_20c, 0);
        }
        if (sub_main_0012FC50(&self->m_214, 0)) {
            self->m_1b8 = NewAnim(self->m_c.m_4->m_4);
            if (Ask1(self)) {
                sub_main_00374310(self->m_1b8, sub_main_0012FC88(&self->m_214, 0));
                Unk_Range46FE44 range;
                range.m_0 = 0x10000;
                range.m_4 = 0x1fcc0;
                sub_main_00374768(self->m_1b8, self->m_c.m_0, self->m_c.m_4, &range, self->m_c.m_0);
                sub_main_00374C80(self->m_1b8, self->m_c, 0, 0);
            } else {
                sub_main_0037447C(self->m_1b8, self->m_c, sub_main_0012FC88(&self->m_214, 0), 0, 0);
            }
            self->m_1b4 = sub_main_004C98B8(self->m_1b8);
            if (self->m_1b4 > 0) {
                self->m_1bc = static_cast<Unk_Node46FE44 **>(sub_00123574(self->m_1b4 * sizeof(Unk_Node46FE44 *), self->m_c.m_0->m_4));
                for (s32 i = 0; i < self->m_1b4; i++) {
                    self->m_1bc[i] = NewNode(self->m_c.m_4->m_4);
                    self->m_1bc[i]->vf3(self->m_c, self->m_1b8, i);
                }
            } else {
                delete self->m_1b8;
                self->m_1b8 = 0;
            }
        }
        if (param_in->m_d) {
            if (self->m_1a8) {
                u32 size = sub_main_0012FC50(&self->m_20c, 0);
                self->m_1ac = sub_main_0012BB4C(self->m_c.m_4->m_4, size, 0x80);
                sub_main_00300CDC(self->m_1ac, self->m_1a8, size);
            }
            if (sub_main_0012FC50(&self->m_218, 2)) {
                self->m_1c4 = NewAnim(self->m_c.m_4->m_4);
                sub_main_0037447C(self->m_1c4, self->m_c, sub_main_0012FC88(&self->m_218, 2), 0, 0);
                self->m_1c0 = sub_main_004C98B8(self->m_1c4);
                if (self->m_1c0 > 0) {
                    self->m_1c8 = static_cast<Unk_Node46FE44 **>(sub_00123574(self->m_1c0 * sizeof(Unk_Node46FE44 *), self->m_c.m_0->m_4));
                    for (s32 i = 0; i < self->m_1c0; i++) {
                        self->m_1c8[i] = NewNode(self->m_c.m_4->m_4);
                        self->m_1c8[i]->vf3(self->m_c, self->m_1c4, i);
                    }
                } else {
                    delete self->m_1c4;
                    self->m_1c4 = 0;
                }
            }
        }
        if (param_in->m_c) {
            if (sub_main_0012FC50(&self->m_20c, 1)) {
                self->m_1b0 = sub_main_0012FC88(&self->m_20c, 1);
            }
        }
    } else {
        u32 size = sub_main_0011CA10(*id);
        if (size) {
            self->m_1a8 = sub_main_0012BB4C(self->m_c.m_4->m_4, size, 0x80);
            sub_main_00128E4C(*id, self->m_1a8);
        }
    }
    if (self->m_1a8) {
        self->m_1cc = NewAnim(self->m_c.m_4->m_4);
        sub_main_0037447C(self->m_1cc, self->m_c, self->m_1a8, 0, 1);
        if (self->m_448) {
            sub_main_00374C80(self->m_1cc, self->m_c, self->m_448->m_18, 0);
        } else {
            sub_main_0011F074(0, 0, 0);
        }
        sub_main_003744B4(self->m_1cc);
        if (param_in->m_4) {
            Unk_Desc46FE44 desc;
            desc.m_0 = 0x21;
            desc.m_4 = 0;
            desc.m_8 = 4;
            desc.m_c = 65536;
            Unk_Anim46FE44 * h1 = self->m_1cc;
            sub_00126174(h1, &desc);
            void *mem = sub_001235A8(sizeof(Unk_Chara46FE44), self->m_c.m_4->m_4);
            Unk_Chara46FE44 *chara = static_cast<Unk_Chara46FE44 *>(mem);
            if (mem) {
                chara = sub_main_00489CD8(mem);
            }
            self->m_1d4 = chara;
            self->m_1d4->vf65(self->m_c, self->m_1cc, 0, &desc);
            if (self->m_3dc == 0x17E && self->m_3e0 == 1) {
                sub_main_00489A0C(self->m_1d4, self->m_384, -1);
            } else {
                sub_main_004889A4(self->m_1d4, self->m_384, -1);
            }
            sub_main_0047260C(self, 50.0f, 0.0f);
            self->m_1d0 = self->m_1d4;
        } else {
            Unk_Rec46FE44 rec;
            sub_main_00396570(&rec);
            rec.m_0 = 0;
            self->m_1d4 = 0;
            self->m_1d0 = NewModel(self->m_c.m_4->m_4);
            self->m_1d0->vf4(self->m_c, self->m_1cc, 0, &rec);
        }
        if (self->m_1b8) {
            Unk_Node46FE44 **lists[1];
            s32 counts[1];
            lists[0] = self->m_1bc;
            counts[0] = self->m_1b4;
            sub_main_0047201C(self, lists, counts, 1, self->m_1d0, 0);
        }
        if (param_in->m_4 && param_in->m_8 != -1) {
            self->m_1d4->m_188 = param_in->m_8;
            if (self->m_448) {
                sub_main_00489264(self->m_1d4, 0, self->m_448->m_1c);
                const s32 &k = 1;
                Unk_Chara46FE44 * h2 = self->m_1d4;
                sub_main_00489264(h2, k, self->m_448->m_20);
                sub_main_00489264(h2, 2, self->m_448->m_24);
                sub_main_00489264(h2, 3, self->m_448->m_28);
            }
        }
        if (self->m_3d4) {
            if (sub_main_0012FC50(&self->m_220, 1) && self->m_1d4) {
                sub_main_00472708(self, sub_main_0012FC88(&self->m_220, 1));
            }
        }
        if (self->m_1c4) {
            self->m_1e0 = NewAnim(self->m_c.m_4->m_4);
            sub_main_0037447C(self->m_1e0, self->m_c, self->m_1ac, 0, 1);
            Unk_Rec46FE44 rec;
            sub_main_00396570(&rec);
            rec.m_0 = 0;
            if (self->m_448) {
                sub_main_00374C80(self->m_1e0, self->m_c, self->m_448->m_18, 0);
            }
            sub_main_003744B4(self->m_1e0);
            sub_00126174(self->m_1e0);
            self->m_1e4 = NewModel(self->m_c.m_4->m_4);
            self->m_1e4->vf4(self->m_c, self->m_1e0, 0, 0);
            sub_main_003979EC(self->m_1e4, self->m_c.m_0, 0x21);
            if (self->m_1b8) {
                Unk_Node46FE44 **lists[2];
                s32 counts[2];
                lists[0] = self->m_1c8;
                lists[1] = self->m_1bc;
                counts[0] = self->m_1c0;
                counts[1] = self->m_1b4;
                sub_main_0047201C(self, lists, counts, 2, self->m_1e4, 1);
            }
            sub_main_00470918(self);
        }
        self->m_328 = 0;
        self->m_324 = 0;
        if (self->m_1b0) {
            Unk_Rec46FE44 rec;
            Unk_Setting46FE44 * h0 = self->m_448;
            sub_main_00396570(&rec);
            Unk_Anim46FE44 * h3 = self->m_1d8;
            rec.m_0 = 0;
            self->m_1d8 = NewAnim(self->m_c.m_4->m_4);
            sub_main_0037447C(h3, self->m_c, self->m_1b0, 0, 0);
            sub_main_00374C80(self->m_1d8, self->m_c, h0->m_18, 0);
            sub_main_003744B4(self->m_1d8);
            sub_00126174(self->m_1d8);
            self->m_1dc = NewModel(self->m_c.m_4->m_4);
            self->m_1dc->vf4(self->m_c, self->m_1d8, 0, &rec);
            sub_main_003979EC(self->m_1dc, self->m_c.m_0, 0x21);
            if (self->m_1b8) {
                Unk_Node46FE44 **lists[1];
                s32 counts[1];
                lists[0] = self->m_1bc;
                counts[0] = self->m_1b4;
                sub_main_0047201C(self, lists, counts, 1, self->m_1dc, 0);
            }
            Unk_NameDesc46FE44 desc;
            desc.m_0 = data_005F4EF0;
            desc.m_4 = 0;
            desc.m_8 = 0;
            desc.m_c = 4;
            self->m_324 = sub_main_004CD168(self->m_1dc);
            self->m_328 = static_cast<Unk_Ids46FE44 **>(sub_00123574(self->m_324 * sizeof(Unk_Ids46FE44 *), self->m_c.m_0->m_4));
            for (s32 i = 0; i < self->m_324; i++) {
                sub_main_00396D44(self->m_1dc, self->m_c, i, &desc);
                self->m_328[i] = static_cast<Unk_Ids46FE44 *>(sub_00123574(sizeof(Unk_Ids46FE44), self->m_c.m_0->m_4));
                self->m_328[i]->m_0 = (u8)sub_main_004CD358(self->m_1dc, i, "PressDir");
                self->m_328[i]->m_4 = sub_main_004CD358(self->m_1dc, i, "UserMatrix0");
                self->m_328[i]->m_8 = sub_main_004CD358(self->m_1dc, i, "UserMatrix1");
                self->m_328[i]->m_c = sub_main_004CD358(self->m_1dc, i, "UserMatrix2");
            }
        }
    }
    self->m_24c.x = 1.0f;
    self->m_24c.y = 1.0f;
    self->m_24c.z = 1.0f;
    Step1(self);
    self->m_347 = 1;
    self->m_346 = 1;
    if (Ask2(self)) {
        self->m_345 = 1;
    } else {
        self->m_345 = 0;
    }
    sub_main_004759C4(self);
}
