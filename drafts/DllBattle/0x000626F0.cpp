//@flags: fpreg
//! DllBattle:0x000626F0 sub_DllBattle_000626F0
#include "types.h"
#include "DllBattle/Unk_DllBattle_000626F0.h"

extern "C" Unk_DllBattle_626F0_Base *sub_DllBattle_000001E8(u32 size, void *heap);
extern "C" s32 sub_DllBattle_00000A80(Unk_DllBattle_626F0_ObjA *obj);
extern "C" void sub_DllBattle_00000A88(Unk_DllBattle_626F0_ObjA *obj, s32 index, s32 value);
extern "C" void sub_DllBattle_00000C38(Unk_DllBattle_626F0_ObjB *obj, s32 value);
extern "C" void sub_DllBattle_00001248(Unk_DllBattle_626F0_Owner *obj, s32 value);
extern "C" void sub_DllBattle_000018E8(Unk_DllBattle_626F0_Owner *obj);
extern "C" void sub_DllBattle_000018F0(Unk_DllBattle_626F0_Owner *obj, s32 a, s32 b, s32 c);
extern "C" void sub_DllBattle_000018F8(Unk_DllBattle_626F0_ObjB *obj, const Unk_DllBattle_626F0_Float4 &v, f32, f32, f32);
extern "C" void sub_DllBattle_00001900(Unk_DllBattle_626F0_ObjB *obj, const Unk_DllBattle_626F0_Float4 &v);
extern "C" void sub_DllBattle_00001908(Unk_DllBattle_626F0_ObjB *obj);
extern "C" void sub_DllBattle_00001910(Unk_DllBattle_626F0_Owner *obj, s32 value);
extern "C" u32 sub_DllBattle_00001918(Unk_DllBattle_626F0_Owner *obj);
extern "C" void sub_DllBattle_00001920(Unk_DllBattle_626F0_Owner *obj, const void *data, Unk_DllBattle_626F0_Task *task);
extern "C" void sub_DllBattle_00001928(Unk_DllBattle_626F0_Owner *obj, f32 value);
extern "C" void sub_DllBattle_00062D88(Unk_DllBattle_626F0_Task *task, s32 a, s32 b);
extern "C" void sub_DllBattle_00062E60(Unk_DllBattle_626F0_Task *task);
extern "C" void sub_DllBattle_00063924(Unk_DllBattle_626F0_Base *obj, s32 a, s32 b);
extern "C" Unk_DllBattle_626F0_Base *sub_DllBattle_00063B34(Unk_DllBattle_626F0_Base *mem, Unk_DllBattle_626F0_Ctx *ctx, s32 a);
extern "C" void sub_DllBattle_00063D0C(Unk_DllBattle_626F0_Task *task, s32 a);
extern "C" s32 sub_DllBattle_0007399C(Unk_DllBattle_PokeParam *poke);
extern "C" u8 data_DllBattle_0002D0DC[];
extern "C" Unk_DllBattle_626F0_Rate data_DllBattle_00109534[];

static __forceinline void CopyName(char *dst, const char *src, const u32 &size) {
    u32 i = 0;
    do {
        *dst++ = *src;
        ++i;
    } while (*++src != '\0' && size - 1 > i);
    *dst = '\0';
}

static __forceinline void SetRate(Unk_DllBattle_626F0_Base *obj, s32 kind, f32 value) {
    obj->v16(value, kind);
}

extern "C" void sub_DllBattle_000626F0(Unk_DllBattle_626F0_Task *self) {
    Unk_DllBattle_626F0_Env *env;
    void *heap;
    s32 handle;
    Unk_DllBattle_626F0_Base *made;
    Unk_DllBattle_626F0_Anim *anim;
    s32 i;
    Unk_DllBattle_626F0_Elem *elem;
    f32 scale;
    s32 kind;
    s32 count;
    s32 subCount;
    char *dst;
    env = &self->m_b8->m_1c;
    heap = env->m_00;
    handle = env->m_1d0;
    sub_DllBattle_000018E8(self->m_164);
    self->m_f4 = self->m_164->m_1d0;
    self->m_100 = self->m_164->m_1d4;
    if ((made = sub_DllBattle_000001E8(sizeof(Unk_DllBattle_626F0_Base), heap)) != 0) {
        made = sub_DllBattle_00063B34(made, self->m_b8, 0);
    }
    self->m_1ac = made;
    sub_DllBattle_00063924(self->m_1ac, self->m_b8->m_1c.m_168, 0x20200);
    sub_DllBattle_00063D0C(self, 0);
    self->m_184 = 0;
    self->m_185 = 0;
    if (self->m_100 != 0) {
        sub_DllBattle_000018F0(self->m_164, handle, self->m_b8->m_1c.m_60, 0x30000);
        f32 arg1_2 = 0.0f;
        sub_DllBattle_000018F8(self->m_100, Unk_DllBattle_626F0_Float4(1.0f, 0.0f, 0.0f, 1.0f), arg1_2, 0.0f, 1.0f);
        sub_DllBattle_00001900(self->m_100, Unk_DllBattle_626F0_Float4(1.0f, 1.0f, 1.0f, 1.0f));
        sub_DllBattle_00001908(self->m_100);
    }
    if (self->m_164->m_20 != 0) {
        self->m_164->m_20->m_140 |= 0x10;
        self->m_164->m_20->m_128 = 0.0f;
        anim = self->m_164->m_20->m_d8;
        if (anim != 0) {
            for (i = 0; i < anim->m_20; i++) {
                elem = anim->At(i);
                if (elem != 0) {
                    elem->m_10->m_04 *= 5.0f;
                }
            }
        }
    }
    sub_DllBattle_00001910(self->m_164, 1);
    self->m_160 = 0;
    self->v16(1.0f, 1);
    self->m_134 = 1.0f;
    self->m_134 = self->m_164->m_3f0;
    u16 h1 = self->m_170;
    if (h1 == 0x2D2) {
        self->m_17c = 1;
    } else {
        self->m_17c = self->m_164->m_3f4;
    }
    scale = sub_DllBattle_00001918(self->m_164) * 0.01f;
    SetRate(self, 0, scale);
    self->m_178 = scale;
    if (scale < 1.0f) {
        self->m_178 = 1.0f - (1.0f - scale) * 0.5f;
    }
    for (i = 0; i < 35; i++) {
        if (data_DllBattle_00109534[i].m_00 == self->m_170 && data_DllBattle_00109534[i].m_02 == self->m_172) {
            self->m_178 *= data_DllBattle_00109534[i].m_04;
        }
    }
    char name[5] = "Head";
    {
        dst = self->m_147;
        const char *src = name;
        const u32 &size = sizeof(self->m_147);
        u32 i = 5;
        do {
            *dst++ = *src;
            ++i;
        } while (*++src != '\0' && size - 1 > i);
        *dst = '\0';
    }
    kind = sub_DllBattle_0007399C(self->m_b8->v16(self->m_bc));
    if (self->m_164 != 0) {
        sub_DllBattle_00001248(self->m_164, kind);
    }
    self->m_17e = kind;
    sub_DllBattle_00062E60(self);
    self->m_c0 = -1;
    sub_DllBattle_00062D88(self, 0, 1);
    count = sub_DllBattle_00000A80(self->m_f4);
    for (i = 0; i < count; i++) {
        sub_DllBattle_00000A88(self->m_f4, i, self->m_174);
        if (self->m_164->m_440 != 0) {
            sub_DllBattle_00000A88(self->m_164->m_440, i, self->m_174);
        }
        Unk_DllBattle_626F0_ObjA * h0 = self->m_164->m_444;
        if (h0 != 0) {
            sub_DllBattle_00000A88(self->m_164->m_444, i, self->m_174);
        }
    }
    subCount = sub_DllBattle_00000A80(self->m_1ac->m_f4);
    for (i = 0; i < subCount; i++) {
        sub_DllBattle_00000A88(self->m_1ac->m_f4, i, self->m_174);
    }
    sub_DllBattle_00000C38(self->m_100, 0);
    self->m_17d = 0;
    self->m_191 = 0;
    self->m_198 = 0;
    self->m_190 = 0;
    sub_DllBattle_00001920(self->m_164, data_DllBattle_0002D0DC, self);
    self->v69(1);
    self->v70(0);
    self->m_196 = 0;
    switch (self->m_17c) {
    default:
        SetRate(self->m_1ac, 0, 1.75f);
        self->m_1b0 = 1.1f;
        self->m_1b4 = 1.1f;
        self->m_1b8 = 1.1f;
        break;
    case 0:
        SetRate(self->m_1ac, 0, 1.0f);
        self->m_1b0 = 0.65f;
        self->m_1b4 = 0.65f;
        self->m_1b8 = 0.65f;
        break;
    case 2:
        SetRate(self->m_1ac, 0, 2.5f);
        self->m_1b0 = 1.4f;
        self->m_1b4 = 1.4f;
        self->m_1b8 = 1.4f;
        break;
    }
    sub_DllBattle_00001928(self->m_164, 0.55f);
}
