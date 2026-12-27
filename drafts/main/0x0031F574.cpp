//! 0x0031F574 sub_main_0031F574
#include "types.h"
#include "main/Unk_sub_main_0031F574.h"

extern "C" void sub_main_001F9A94(Unk_0031F574_Params *params);
extern "C" void sub_main_0031F2B0(Unk_0031F574_Owner *owner, Unk_0031F574_Pair *pair, Unk_0031F574_Params *params,
                                  Unk_0031F574_Layer *layer0, Unk_0031F574_Layer *layer1, Unk_0031F574_Layer *layer2,
                                  u32 a6, u32 a7);

static __forceinline void SetUnit(Unk_0031F574_Unit *dst, const Unk_0031F574_Tex *tex, const Unk_0031F574_Layer *layer, s32 index)
{
    if (tex != 0) {
        dst->m_8 = tex->m_18;
        dst->m_a = layer->m_1;
        dst->m_9 = layer->m_2;
        dst->m_b = layer->m_3;
        dst->m_c = layer->m_4;
        dst->m_10 = layer->m_8;
        dst->m_14 = layer->m_5;
        dst->m_15 = tex->m_19 - 1;
        dst->m_16 = layer->m_c;
        dst->m_17 = layer->m_d;
        dst->m_18 = layer->m_e;
        dst->m_19 = layer->m_f;
        s32 unit = index;
        if (unit == 0 || unit == 1 || index == 2) {
            dst->m_1c = layer->m_0;
        }
    }
}

extern "C" u32 sub_main_0031F574(Unk_0031F574_Owner *owner, Unk_0031F574_Source *source, u32 a2, u32 a3)
{
    Unk_0031F574_Item *end;
    int kHeld0 = 0;
    u32 result = kHeld0;
    {
        Unk_0031F574_Item *item = owner->m_34;
        end = item + owner->m_38;
        for (; item != end; ++item) {
            Unk_0031F574_Material *material = item->m_0;
            if (material != 0) {
                if (material->m_8 == 0) {
                    s32 index = source->m_30->m_18.Find(material->m_104);
                    if (index == 0xffff) {
                        result |= 0x80000010;
                    } else {
                        material->m_8 = source->m_30->m_18.m_0[index];
                    }
                }
                for (s32 j = 0; j < 6; j++) {
                    if (material->m_8c[j] == 0 && material->m_d4[j] != 0 && material->m_ec[j] != 0) {
                        Unk_0031F574_Source * source_in_2 = source;
                        Unk_0031F574_Source * source_in = source_in_2;
                        s32 index = source_in->m_30->m_30.Find(material->m_d4[j]);
                        s32 h1 = 0xffff;
                        if (index == h1) {
                            result |= 0x80000020;
                        } else {
                            material->m_8c[j] = source_in_2->m_30->m_30.m_0[index]->Find(material->m_ec[j]);
                        }
                    }
                }
            }
            Unk_0031F574_Params params;
            sub_main_001F9A94(&params);
            u32 count = 0;
            Unk_0031F574_Unit *units[3] = { &params.m_0, &params.m_3c, &params.m_60 };
            Unk_0031F574_Tex **slots[3] = { &item->m_4, &item->m_8, &item->m_c };
            for (s32 i = 0; i < 3; i++) {
                Unk_0031F574_Tex **slot = slots[i];
                if (*slot == 0 && item->m_1c[i] != 0) {
                    s32 index = source->m_30->m_24.Find(item->m_1c[i]);
                    s32 h0 = 0xffff;
                    if (index == h0) {
                        result |= 0x80000008;
                    } else {
                        *slot = source->m_30->m_24.m_0[index];
                        count++;
                    }
                }
                Unk_0031F574_Tex ** slot_in = slot;
                SetUnit(units[i], *slot_in, &item->m_18[i], i);
            }
            if (count != 0) {
                sub_main_0031F2B0(owner, &item->m_10, &params, &item->m_18[0], &item->m_18[1], &item->m_18[2], a2, a3);
            }
        }
    }
    return result;
}
