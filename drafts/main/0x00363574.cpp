//@flags: fpreg
//! 0x00363574 sub_main_00363574
#include "types.h"
#include "main/Unk_main_0049A658.h"
#include "main/Unk_main_00363574.h"

extern "C" void *sub_main_00123574(u32 size, Unk_main_Heap *heap);
extern "C" __softfp void sub_main_00374A40(Unk_main_0049A658_Model *model, void *res, Unk_main_Heap *heap, u32 a3, f32 a4, f32 a5);
extern "C" void sub_main_00374768(Unk_main_0049A658_Model *model, Unk_main_0049A658_Owner *owner, Unk_main_0049A658_Sys *sys, void *a3, s32 a4);
extern "C" Unk_main_00363574_Obj *sub_main_0039BAA4(void *p);
extern "C" Unk_main_00363574_AnimA *sub_main_00381D8C(void *p);
extern "C" Unk_main_00363574_AnimB *sub_main_00381F48(void *p);
extern "C" void sub_main_003979EC(Unk_main_00363574_Obj *obj, Unk_main_0049A658_Owner *owner, u32 res);
extern "C" u32 sub_main_004C9344(Unk_main_00363574_Anim *anim);
extern "C" void sub_main_0038B600(void *self, Unk_main_00363574_Obj *obj, s32 index);
extern "C" void sub_main_0038B928(void *self, Unk_main_00363574_Obj *obj, s32 index);

static __forceinline Unk_main_0049A658_Model *NewModel(Unk_main_Heap *heap) {
    Unk_main_0049A658_Model *p = static_cast<Unk_main_0049A658_Model *>(sub_main_001235A8(sizeof(Unk_main_0049A658_Model), heap));
    return p ? static_cast<Unk_main_0049A658_Model *>(sub_main_00374E7C(p)) : p;
}

static __forceinline Unk_main_00363574_Obj *NewObj(Unk_main_Heap *heap) {
    void *p = sub_main_001235A8(sizeof(Unk_main_00363574_Obj), heap);
    return p ? sub_main_0039BAA4(p) : static_cast<Unk_main_00363574_Obj *>(p);
}

static __forceinline Unk_main_00363574_AnimA *NewAnimA(Unk_main_Heap *heap) {
    void *p = sub_main_001235A8(sizeof(Unk_main_00363574_AnimA), heap);
    return p ? sub_main_00381D8C(p) : static_cast<Unk_main_00363574_AnimA *>(p);
}

static __forceinline Unk_main_00363574_AnimB *NewAnimB(Unk_main_Heap *heap) {
    void *p = sub_main_001235A8(sizeof(Unk_main_00363574_AnimB), heap);
    return p ? sub_main_00381F48(p) : static_cast<Unk_main_00363574_AnimB *>(p);
}


static __forceinline u32 Longest(u32 current, u32 length) {
    current = current > length ? current : length;
    return current;
}
static __forceinline void LoadModel(Unk_main_0049A658_Model *model, Unk_main_00363574_Ctx *ctx, u32 a1, f32 frame, f32 rate) {
    Unk_main_00363574_Ctx *ctx_s = ctx;
    sub_main_00374A40(model, ctx->m_8, ctx_s->m_4, a1, frame, rate);
}
extern "C" __softfp u32 sub_main_00363574(Unk_main_00363574_Self *self, u32 a1, f32 a2, Unk_main_00363574_Ctx *ctx, u32 index,                                           const Unk_main_00363574_Entry *entries, u32 count, f32 rate, void *a8,                                           Unk_main_0049A658_Model *child) {
    u32 i;
    u32 length;
    if (index == 0xffffffff) {
        for (i = 0; i < self->m_44; i++) {
            if (self->m_48[i].m_0 == 0) {
                index = i;
                break;
            }
        }
    }
    if (index >= self->m_44) {
        sub_removed(0, 0, 0);
        return self->m_44;
    }
    Unk_main_00363574_Slot *slot = &self->m_48[index];
    {
        Unk_main_00363574_Slot *s = slot;
        s->m_4 = NewModel(ctx->m_4);
    }
    slot->m_18 = 1;
    slot->m_0 = NewObj(ctx->m_4);
    LoadModel(slot->m_4, ctx, a1, a2, rate);
    if (a8 != 0) {
        sub_main_00374768(slot->m_4, ctx->m_c, ctx->m_10, a8, 0);
    }
    sub_main_00374C80(slot->m_4, ctx->m_c, ctx->m_10, child, 1);
    slot->m_0->vf10(ctx->m_c, ctx->m_10, slot->m_4, 0, 0);
    sub_main_003979EC(slot->m_0, ctx->m_c, 2);
    if (entries != 0) {
        slot->m_8 = static_cast<Unk_main_00363574_Track *>(sub_main_00123574(count * sizeof(Unk_main_00363574_Track), ctx->m_4));
        slot->m_c = static_cast<Unk_main_00363574_Track *>(sub_main_00123574(count * sizeof(Unk_main_00363574_Track), ctx->m_4));
        slot->m_10 = count;
        for (i = 0; i < count; i++) {
            slot->m_8[i].m_0 = 0;
            slot->m_c[i].m_0 = 0;
        }
        slot->m_14 = 0;
        for (i = 0; i < count; i++) {
            const Unk_main_00363574_Entry *e = &entries[i];
            if (e->m_0.m_id != -1) {
                slot->m_8[i].m_4 = NewModel(ctx->m_4);
                LoadModel(slot->m_8[i].m_4, ctx, a1, e->m_0.m_value, rate);
                sub_main_00374C80(slot->m_8[i].m_4, ctx->m_c, ctx->m_10, 0, 0);
                slot->m_8[i].m_0 = NewAnimA(ctx->m_4);
                slot->m_8[i].m_0->vf0c(ctx->m_c, ctx->m_10, slot->m_8[i].m_4, 0);
                {
                    u32 rc = sub_main_004C9344(slot->m_8[i].m_0);
                    length = rc;
                }
                slot->m_14 = slot->m_14 > length ? slot->m_14 : length;
            }
            if (e->m_4.m_id != -1) {
                slot->m_c[i].m_4 = NewModel(ctx->m_4);
                LoadModel(slot->m_c[i].m_4, ctx, a1, e->m_4.m_value, rate);
                sub_main_00374C80(slot->m_c[i].m_4, ctx->m_c, ctx->m_10, 0, 0);
                slot->m_c[i].m_0 = NewAnimB(ctx->m_4);
                slot->m_c[i].m_0->vf0c(ctx->m_c, ctx->m_10, slot->m_c[i].m_4, 0);
                length = sub_main_004C9344(slot->m_c[i].m_0);
                slot->m_14 = Longest(slot->m_14, length);
            }
        }
        Unk_main_00363574_State state(2);
        state.m_4 = slot->m_14;
        slot->m_0->vfb8(ctx->m_c, 0, &state);
        state.m_0 = 1;
        state.m_4 = slot->m_14;
        slot->m_0->vfb8(ctx->m_c, 1, &state);
    } else {
        slot->m_8 = 0;
        slot->m_c = 0;
        slot->m_10 = 0;
    }
    sub_main_0038B600(self->m_38, slot->m_0, 0);
    sub_main_0038B928(self->m_38, slot->m_0, 0);
    return index;
}
