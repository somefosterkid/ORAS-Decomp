//@flags: fpreg
//! 0x0039B1E0 sub_main_0039B1E0
#include "types.h"
#include "Unk_ModelDraw_005418D4.h"
#include "main/Unk_DrawList_0039B1E0.h"

extern "C" __softfp u32 sub_main_00579798(f32 value);
extern "C" s32 data_005A4A14[];

static __forceinline bool IsVisible(const Unk_DrawSource_0039B1E0 *self, const Unk_DrawItem_0039B1E0 *item)
{
    u32 index = item->m_4;
    return index != 0xFFFF && (self->m_5c[index >> 3] & (1 << (index & 7))) != 0;
}

static __forceinline f32 Depth(const f32 *center, const Unk_DrawMtx_0039B1E0 &mtx, const Unk_DrawView_005418D4 *view)
{
    return sub_main_002EACAC(center, mtx.m, view);
}

static __forceinline f32 ItemDepth(Unk_DrawSource_0039B1E0 *self, Unk_DrawItem_0039B1E0 *item, const Unk_DrawView_005418D4 *view)
{
    if (self->m_28->m_0 & 2) {
        switch (item->m_14) {
        case 1:
            if (item->m_10->m_2 != 0) {
                return Depth(item->m_20, self->m_4c[item->m_10->m_4], view);
            }
            break;
        }
    }
    return Depth(item->m_20, self->m_84, view);
}

static __forceinline u64 MakeKey(Unk_DrawSource_0039B1E0 *self, Unk_DrawItem_0039B1E0 *item, u8 type, f32 depth)
{
    u32 material = *self->m_28->m_34[item->m_0].m_0;
    u8 layer = item->m_6;
    u64 base = ((u64)(type & 3) << 54) | ((u64)self->m_14c << 57);
    if (type == 1) {
        base |= (u64)layer << 45;
        u32 z = sub_main_00579798((1.0f - depth) * 16777215.0f) & 0xFFFFFF;
        return base | ((u64)z << 21) | ((material & 0x1FFFFF) | 0x100000);
    }
    return base | ((u64)(layer & 0xF) << 49) | ((u64)1 << 47) | material;
}

static __forceinline bool Push(Unk_DrawList_0039B1E0 *list, Unk_DrawItem_0039B1E0 *item, Unk_DrawSource_0039B1E0 *self)
{
    Unk_DrawEntry_0039B1E0 value(Unk_DrawKey_0039B1E0(0), item, self);
    return list->PushBack(value);
}

extern "C" void sub_main_0039B1E0(Unk_DrawSource_0039B1E0 *self, Unk_DrawList_0039B1E0 *list, const Unk_DrawView_005418D4 *view) {
    s32 h7;
    Unk_DrawSource_0039B1E0 * h1 = self;
    for (s32 i = 0; i < 4; i++) {
        Unk_DrawSource_0039B1E0 * h3 = h1;
        Unk_DrawSource_0039B1E0 * h0 = h3;
        Unk_DrawSource_0039B1E0 *model = h1;
        Unk_DrawItemRange_0039B1E0 range = h0->m_28->m_48[i];
        Unk_DrawItemRange_0039B1E0 h4 = range;
        Unk_DrawItem_0039B1E0 *item = h4.m_begin;
        Unk_DrawItem_0039B1E0 *end = h4.m_end;
        for (; item < end; ++item) {
            if (IsVisible(model, item)) {
                if (!Push(list, item, model)) {
                    return;
                }
                f32 depth = 0.0f;
                Unk_DrawEntry_0039B1E0 * h6 = list->m_end;
                u8 * h2 = h0->m_78;
                Unk_DrawKey_0039B1E0 *key = &(h6 - 1)->m_key;
                Unk_DrawItem_0039B1E0 * h5 = item;
                h7 = item->m_0;
                u8 type = h2[h7];
                u8 h8 = type;
                if (data_005A4A14[h8] != 0) {
                    depth = ItemDepth(h0, h5, view);
                }
                key->Set(MakeKey(model, item, h8, depth));
            }
        }
    }
}
