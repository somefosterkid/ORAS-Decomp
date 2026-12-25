//@flags: fpreg
//! DllKawaigari:0x0003CD78 sub_DllKawaigari_0003CD78
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_0003CD78.h"

extern "C" Unk_0003CD78_Root data_DllKawaigari_0010CD64;
extern "C" s32 *sub_DllKawaigari_00000328(Unk_0003CD78_Params *, const char *);
extern "C" void sub_DllKawaigari_00000748(Unk_0003CD78_Host *, s32, s32, f32, f32);
extern "C" void sub_DllKawaigari_000007B8(Unk_0003CD78_Host *, s32, f32, f32, f32, f32);
extern "C" void sub_DllKawaigari_000007C0(Unk_0003CD78_Effect *, Unk_0003CD78_Host *, Unk_0003CD78_Target *);
extern "C" void sub_DllKawaigari_000007C8(Unk_0003CD78_Ctrl *, Unk_0003CD78_Target *, s32);
extern "C" void sub_DllKawaigari_000007D0(Unk_0003CD78_Ctrl *, s32, s32);
extern "C" void sub_DllKawaigari_000007D8(Unk_0003CD78_State *);
extern "C" void sub_DllKawaigari_000007E0(Unk_0003CD78_Ctrl *, Unk_0003CD78_Host *, s32, Unk_0003CD78_Target *, s32, s32);
extern "C" void sub_DllKawaigari_000007E8(Unk_0003CD78_State *);
extern "C" Unk_0003CD78_Set *sub_DllKawaigari_000007F0(Unk_0003CD78_Host *);
extern "C" s32 sub_DllKawaigari_000007F8(Unk_0003CD78_Host *, s32);
extern "C" Unk_0003CD78_Anim *sub_DllKawaigari_00000800(Unk_0003CD78_Set *, s32);
extern "C" void sub_DllKawaigari_00000808(Unk_0003CD78_Anim *, s32, const Unk_0003CD78_Vec4 *, f32, s32, s32, s32);
extern "C" void sub_DllKawaigari_00000810(Unk_0003CD78_Ctrl *, Unk_0003CD78_Host *, Unk_0003CD78_Target *, Unk_0003CD78_Node *, s32, s32);
extern "C" Unk_0003CD78_Node *sub_DllKawaigari_00000818(Unk_0003CD78_Host *, s32);
extern "C" Unk_0003CD78_Link *sub_DllKawaigari_00000820(Unk_0003CD78_Host *, Unk_0003CD78_Node *);
extern "C" void sub_DllKawaigari_00000828(Unk_0003CD78_Link *);
extern "C" void sub_DllKawaigari_00000830(Unk_0003CD78_Node *, s32, Unk_0003CD78_Item *);
extern "C" void sub_DllKawaigari_00000838(Unk_0003CD78_Ctrl *, Unk_0003CD78_Host *, s32, Unk_0003CD78_Target *, s32);
extern "C" void sub_DllKawaigari_00000840(Unk_0003CD78_Ctrl *, Unk_0003CD78_Host *, s32, Unk_0003CD78_Target *, s32);
extern "C" void sub_DllKawaigari_00000848(Unk_0003CD78_Host *, s32, s32, const Unk_0003CD78_Vec4 *, f32, s32, s32, s32);
extern "C" void sub_DllKawaigari_00000850(s32);

static __forceinline s32 GetParam(Unk_0003CD78_Params *const &params, const char *name) {
    s32 *p = sub_DllKawaigari_00000328(params, name);
    s32 * p_in = p;
    return p_in ? *p_in : 0;
}

static __forceinline void SetParam(Unk_0003CD78_Params *params, const char *name, s32 value) {
    s32 *p = sub_DllKawaigari_00000328(params, name);
    if (p) {
        *p = value;
    }
}

static __forceinline void Attach(Unk_0003CD78_Host *host, s32 index, Unk_0003CD78_Item *item) {
    Unk_0003CD78_Node *node = sub_DllKawaigari_00000818(host, index);
    Unk_0003CD78_Link *link = sub_DllKawaigari_00000820(host, node);
    if (link) {
        sub_DllKawaigari_00000828(link);
        sub_DllKawaigari_00000830(node, 0, item);
    }
}

static __forceinline void Flash(Unk_0003CD78_Host *const &host, s32 index) {
    sub_DllKawaigari_00000748(host, index, 1, 1.0f, 1.0f);
    {
        Unk_0003CD78_Vec4 color(0.0f, 0.0f, 0.0f, 1.0f);
        const s32 &k = 1;
        const f32 &k_2 = 1.0f;
        const s32 &k_3 = 1;
        const s32 &k_4 = 0;
        const s32 &k_5 = 0;
        sub_DllKawaigari_00000848(host, index, k, &color, k_2, k_3, k_4, k_5);
    }
    sub_DllKawaigari_00000748(host, index, 0, 0.0f, 0.0f);
}

extern "C" void sub_DllKawaigari_0003CD78(Unk_0003CD78_Self *self) {
    sub_DllKawaigari_000007B8(self->m_0C, 1, 0.0f, 0.0f, 0.0f, 0.0f);
    Unk_0003CD78_Params *params = data_DllKawaigari_0010CD64.m_48->m_20;
    sub_DllKawaigari_000007C0(self->m_F4, self->m_0C, self->m_18);
    sub_DllKawaigari_000007C8(self->m_14, self->m_18, 0);
    sub_DllKawaigari_000007D0(self->m_14, 0, 0);
    sub_DllKawaigari_000007D8(self->m_F8);
    sub_DllKawaigari_000007E0(self->m_14, self->m_0C, 1, self->m_18, -1, 0);
    sub_DllKawaigari_000007E8(self->m_F8);
    Unk_0003CD78_Set *set = sub_DllKawaigari_000007F0(self->m_0C);
    self->m_140 = false;
    if (params && params->m_48) {
        s32 mode = GetParam(params, "p_CameraMode");
        if (self->m_F8->m_1E4 && (mode == 1 || mode == 10 || mode == 2)) {
            sub_DllKawaigari_00000748(self->m_0C, 1, 1, 1.0f, 1.0f);
            Unk_0003CD78_Anim *anim = sub_DllKawaigari_00000800(set, sub_DllKawaigari_000007F8(self->m_0C, 1));
            {
                Unk_0003CD78_Vec4 color(0.0f, 0.0f, 0.0f, 0.0f);
                sub_DllKawaigari_00000808(anim, 1, &color, 1.0f, 1, 0, 0);
            }
            sub_DllKawaigari_00000810(self->m_14, self->m_0C, self->m_18, (Unk_0003CD78_Node *)anim, 5, 0);
            {
                Unk_0003CD78_Host *host = self->m_0C;
                Unk_0003CD78_Item *item = self->m_128[self->m_130];
                Unk_0003CD78_Node *node = sub_DllKawaigari_00000818(host, 1);
                Unk_0003CD78_Link *link = sub_DllKawaigari_00000820(host, node);
                if (link) {
                    sub_DllKawaigari_00000828(link);
                    sub_DllKawaigari_00000830(node, 0, item);
                }
            }
            {
                Unk_0003CD78_Vec4 color(0.0f, 0.0f, 0.0f, 1.0f);
                const Unk_0003CD78_Vec4 * arg1_2 = &color;
                sub_DllKawaigari_00000808(anim, 0, arg1_2, 1.0f, 1, 1, 0xFF);
            }
            self->m_130 ^= 1;
            sub_DllKawaigari_00000748(self->m_0C, 1, 0, 0.0f, 0.0f);
            self->m_140 = true;
        }
        s32 lower = GetParam(params, "p_DisplayLower");
        if (lower > 5) {
            s32 arg2_1 = 1;
            Unk_0003CD78_Node *node = sub_DllKawaigari_00000818(self->m_0C, arg2_1);
            sub_DllKawaigari_00000810(self->m_14, self->m_0C, self->m_18, node, 10, 0);
            sub_DllKawaigari_00000838(self->m_14, self->m_0C, 1, self->m_18, 0);
            sub_DllKawaigari_00000810(self->m_14, self->m_0C, self->m_18, node, 8, 0);
            sub_DllKawaigari_00000840(self->m_14, self->m_0C, 1, self->m_18, 0);
            sub_DllKawaigari_00000810(self->m_14, self->m_0C, self->m_18, node, 9, 0);
        } else {
            Flash(self->m_0C, 1);
        }
        s32 upper = GetParam(params, "p_DisplayUpper");
        if (upper <= 5) {
            if (upper) {
                SetParam(params, "p_DisplayUpper", upper + 1);
            }
            Unk_0003CD78_Self * self_in = self;
            const s32 &k = 0;
            Flash(self_in->m_0C, k);
        } else {
            sub_DllKawaigari_000007E0(self->m_14, self->m_0C, 0, self->m_1C, -1, 0);
            sub_DllKawaigari_000007C8(self->m_14, self->m_1C, 0);
            sub_DllKawaigari_000007D0(self->m_14, 0, 0);
            Unk_0003CD78_Node *node = sub_DllKawaigari_00000818(self->m_0C, 0);
            sub_DllKawaigari_00000810(self->m_14, self->m_0C, self->m_1C, node, 10, 0);
            sub_DllKawaigari_00000838(self->m_14, self->m_0C, 0, self->m_1C, 0);
            sub_DllKawaigari_00000810(self->m_14, self->m_0C, self->m_1C, node, 8, 0);
            sub_DllKawaigari_00000840(self->m_14, self->m_0C, 0, self->m_1C, 0);
            sub_DllKawaigari_00000810(self->m_14, self->m_0C, self->m_1C, sub_DllKawaigari_00000818(self->m_0C, 0), 9, 0);
        }
        s32 next = lower + 1;
        if (next <= 6) {
            SetParam(params, "p_DisplayLower", next);
        }
    }
    sub_DllKawaigari_00000850(0x3FFF);
}
