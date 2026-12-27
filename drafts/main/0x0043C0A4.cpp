//@flags: fpreg
//! 0x0043C0A4 sub_main_0043C0A4
#include <string.h>
#include "types.h"
#include "Unk_main_vtable_005E0348.h"
#include "main/Unk_sub_0043C0A4.h"

extern "C" void sub_main_0012FF84(void *dst, const void *src);
extern "C" u32 sub_main_00173F0C(const void *data, u32 size, u32 init);
extern "C" void sub_main_00300CDC(void *dst, const void *src, u32 size);
extern "C" u16 data_005F4930;

static __forceinline u32 ReadU32(const u8 *p)
{
    u32 value;
    memcpy(&value, p, sizeof(value));
    return value;
}

static __forceinline u8 ReadEntries(Unk_sub_0043C0A4_Entry *entries, const u8 *p, u32 size)
{
    u16 count = 0;
    memcpy(&count, p, sizeof(count));
    u8 valid = 0;
    if (count <= 20 && size == 0xA3) {
        u32 offset = 3;
        for (u32 i = 0; i < count; i++) {
            sub_main_0012FF84(&entries[valid], p + offset);
            offset += sizeof(Unk_sub_0043C0A4_Entry);
            if (sub_main_00173F0C(&entries[valid], 4, 0xFFFF) == entries[valid].m_4) {
                valid++;
            }
        }
    }
    return valid;
}

extern "C" s32 sub_main_0043C0A4(Unk_main_vtable_005E0348 *self, const Unk_sub_0043C0A4_Info *info, const u8 *data, u32 size)
{
    Unk_main_vtable_005E0348 * h5 = self;
    Unk_main_vtable_005E0348 *self_s = self;
    Unk_main_vtable_005E0348 * h0 = self_s;
    const u8 * h1 = data;
    Unk_main_vtable_005E0348 * h3 = self_s;
    if (info->m_4 == size) {
        switch (self_s->m_2078) {
        case 0:
            break;
        case 1:
            static_cast<Unk_sub_0043C0A4_Listener *>(self_s->m_b50)->vf00();
            return 1;
        case 2:
        case 3:
            const u8 * h6 = data;
            if (size != 0) {
                bool flag = h6[0] != 0;
                if (size >= 4) {
                    s32 h4 = 1;
                    Unk_sub_0043C0A4_Entry entries[20];
                    s8 valid = ReadEntries(entries, data + h4, (s16)((s8)size - h4));
                    static_cast<Unk_sub_0043C0A4_Listener *>(self_s->m_b50)->vf04(flag, valid, entries);
                } else {
                    static_cast<Unk_sub_0043C0A4_Listener *>(self_s->m_b50)->vf04(flag, 0, 0);
                }
                return 1;
            }
            break;
        case 4:
            static_cast<Unk_sub_0043C0A4_Listener *>(h0->m_b50)->vf08();
            return 1;
        case 5:
            if (size >= 5) {
                u8 kind = data[0];
                u32 value;
                sub_main_00300CDC(&value, data + 1, sizeof(value));
                u8 kind_in = kind;
                static_cast<Unk_sub_0043C0A4_Listener *>(h3->m_b50)->vf28(data + 5, value, kind_in - '0');
                return 1;
            }
            break;
        case 6:
            if (size == 4) {
                u16 flag;
                memcpy(&flag, data, sizeof(flag));
                u16 time;
                memcpy(&time, data + 2, sizeof(time));
                data_005F4930 = time >= 300 ? 300 : (time <= 30 ? 30 : time);
                static_cast<Unk_sub_0043C0A4_Listener *>(self_s->m_b50)->vf0C(flag != 0);
                return 1;
            }
            break;
        case 7:
            const u8 * h2 = data;
            if (size == 0xB) {
                u16 b;
                memcpy(&b, data + 4, sizeof(b));
                u16 c;
                memcpy(&c, data + 6, sizeof(c));
                u16 d;
                memcpy(&d, data + 8, sizeof(d));
                const u8 held1 = h2[0xA];
                static_cast<Unk_sub_0043C0A4_Listener *>(self_s->m_b50)->vf10(ReadU32(data), b, c, d != 0, held1);
                return 1;
            }
            break;
        case 8:
            static_cast<Unk_sub_0043C0A4_Listener *>(self->m_b50)->vf14();
            return 1;
        case 9:
            static_cast<Unk_sub_0043C0A4_Listener *>(self->m_b50)->vf18();
            return 1;
        case 10:
            if (size >= 4) {
                static_cast<Unk_sub_0043C0A4_Listener *>(self->m_b50)->vf1C(data + 4, ReadU32(data));
                return 1;
            }
            break;
        case 11:
            if (size == 6) {
                u16 a;
                memcpy(&a, data, sizeof(a));
                static_cast<Unk_sub_0043C0A4_Listener *>(self->m_b50)->vf20(a, ReadU32(h1 + 2));
                return 1;
            }
            break;
        case 12:
            if (size == 2) {
                u16 a;
                memcpy(&a, data, sizeof(a));
                static_cast<Unk_sub_0043C0A4_Listener *>(h5->m_b50)->vf24(a);
                return 1;
            }
            break;
        }
    }
    return 0;
}
