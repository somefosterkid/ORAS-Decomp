//! 0x004149FC sub_main_004149FC
#include <string.h>
#include "types.h"
#include "main/Unk_Rule4149FC.h"

extern "C" s32 sub_main_004E60E8(void *src, Unk_Time4149FC *t);
extern "C" void sub_main_0040F3A0(Unk_Pair4149FC *dst, Unk_Time4149FC *src);
extern "C" Unk_Pair4149FC sub_main_0040F174(void);
extern "C" void sub_main_0040F2E4(Unk_Time4149FC *t);
extern "C" const void *sub_main_004E61B0(void *src);
extern "C" void sub_main_00300CDC(void *dst, const void *src, u32 size);
extern "C" void sub_main_0040F030(Unk_Rule4149FC *rule);
extern "C" void sub_main_0040F054(Unk_Time4149FC *t);
extern "C" void sub_main_0040F064(Unk_Time4149FC *t, s64 value);
extern "C" void sub_main_0041784C(Unk_Rule4149FC *rule, u32 value);
extern "C" u32 sub_main_004E5604(Unk_Data4149FC *data);
extern "C" void sub_main_004177B4(Unk_Rule4149FC *rule, u32 value);
extern "C" u32 sub_main_004E5614(Unk_Data4149FC *data);
extern "C" void sub_main_00417880(Unk_Rule4149FC *rule, u32 value);
extern "C" void sub_main_00417864(Unk_Rule4149FC *rule, u32 value);
extern "C" void sub_main_0041793C(Unk_Rule4149FC *rule, s32 index, s32 value);
extern "C" void sub_main_004177CC(Unk_Rule4149FC *rule, s32 value);
extern "C" s32 sub_main_004E6B84(Unk_Rule4149FC *rule);
extern "C" u32 sub_main_004E6B64(Unk_Rule4149FC *rule);
extern "C" u32 sub_main_004E6AE4(Unk_Rule4149FC *rule);
extern "C" u32 sub_main_004E6BC8(Unk_Rule4149FC *rule);
extern "C" u32 sub_main_004E6B74(Unk_Rule4149FC *rule);
extern "C" s32 sub_main_004E6AC8(Unk_Rule4149FC *rule, s32 index);
extern "C" s32 sub_main_004E6CFC(Unk_Rule4149FC *rule, s32 index);
extern "C" void *sub_main_004B29CC(void *src);
extern "C" u32 sub_main_004B297C(void *src);
extern "C" void sub_main_0012FF84(u16 *dst, const void *src);
extern "C" const Unk_Entry4149FC *sub_main_0040CFF4(Unk_Rule4149FC *rule, s32 index);
extern "C" s32 sub_main_004E6800(const Unk_Entry4149FC *entry);

extern "C" void sub_main_004149FC(Unk_Obj4149FC *self, void *src)
{
    {
        Unk_Time4149FC stamp;
        stamp.m_0 = 0;
        if (sub_main_004E60E8(src, &stamp)) {
            sub_main_0040F3A0(&self->m_0.m_14, &stamp);
        } else {
            self->m_0.m_14 = sub_main_0040F174();
        }
        sub_main_0040F2E4(&stamp);
        memcpy(&self->m_0.m_1C, &stamp, sizeof(self->m_0.m_1C));
    }
    if (sub_main_004E61B0(src)) {
        Unk_Data4149FC data;
        sub_main_00300CDC(&data, sub_main_004E61B0(src), sizeof(data));
        Unk_Rule4149FC rule;
        sub_main_0040F030(&rule);
        {
            Unk_Time4149FC time;
            sub_main_0040F054(&time);
            sub_main_0040F064(&time, data.m_8);
            memcpy(&rule.m_1C, &time, sizeof(rule.m_1C));
        }
        rule.m_24 = data.m_10;
        sub_main_0041784C(&rule, (u8)data.m_14);
        sub_main_004177B4(&rule, sub_main_004E5604(&data));
        sub_main_00417880(&rule, sub_main_004E5614(&data));
        s32 h0 = data.m_4;
        s32 h6 = h0;
        sub_main_00417864(&rule, (u8)h6);
        for (s32 i = 0; i < 4; i++) {
            u8 slot = i;
            if (data.m_16 & (1 << slot)) {
                s32 h7 = data.m_18[slot];
                sub_main_0041793C(&rule, slot, h7);
            }
        }
        sub_main_004177CC(&rule, 1);
        if (sub_main_004E6B84(&rule)) {
            self->m_0.m_1C.m_0 = (s16)rule.m_1C.m_0;
            self->m_0.m_1C.m_4 = rule.m_1C.m_4;
            self->m_0.m_24 = rule.m_24;
            Unk_Rule4149FC * h4 = &self->m_0;
            sub_main_0041784C(&self->m_0, sub_main_004E6B64(&rule));
            sub_main_004177B4(&self->m_0, sub_main_004E6AE4(&rule));
            sub_main_00417880(h4, sub_main_004E6BC8(&rule));
            sub_main_00417864(h4, sub_main_004E6B74(&rule));
            for (s32 i = 0; i < 4; i++) {
                u8 slot = i;
                u8 h3 = slot;
                u16 h1 = h3;
                s16 h2 = h1;
                u8 h5 = h3;
                if (sub_main_004E6AC8(&rule, h5)) {
                    sub_main_0041793C(h4, h2, sub_main_004E6CFC(&rule, h2));
                }
            }
        }
        void *src_in1 = src;
        if (data.m_10 == 0x204 && sub_main_004B29CC(src_in1) && sub_main_004B297C(src_in1) >= 8) {
            u16 kind;
            sub_main_0012FF84(&kind, sub_main_004B29CC(src_in1));
            if (kind == 1 && sub_main_004B297C(src_in1) == sizeof(rule)) {
                sub_main_00300CDC(&rule, sub_main_004B29CC(src_in1), sizeof(rule));
                for (s32 i = 0; i < 4; i++) {
                    Unk_Entry4149FC *entry = &self->m_50[i];
                    if (sub_main_004E6800(sub_main_0040CFF4(&rule, i))) {
                        memcpy(entry, sub_main_0040CFF4(&rule, i), sizeof(*entry));
                    }
                }
            }
        }
    }
}
