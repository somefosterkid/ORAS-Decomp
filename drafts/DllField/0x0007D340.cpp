//! DllField:0x0007D340 sub_DllField_0007D340
#include "types.h"
#include <string.h>
#include "DllField/Unk_DllField_0007D340.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000520(void *p, u32 size);
extern "C" void sub_DllField_00000E38(u32 *p);
extern "C" void sub_DllField_00000E68(void *dst, const void *src, u32 size);
extern "C" void sub_DllField_00000F68(u32 *p, u32 id);
extern "C" Unk_DllField_7D340_Entry *sub_DllField_00000F80(u32 *p, int index);
extern "C" u32 sub_DllField_00000F90(u32 *p, int index);
extern "C" void sub_DllField_000017D0(u32 *p);
extern "C" int sub_DllField_000041C8(u32 v);
extern "C" int sub_DllField_00004268(u32 obj);
extern "C" u8 *sub_DllField_0007C72C(Unk_DllField_7D340_Self *self, s32 a, s32 b);

static __forceinline s32 GetKind(Unk_DllField_7D340_Self *self, u32 obj)
{
    switch (sub_DllField_00004268(obj)) {
    case 0x20:
        return 0;
    case 0x1f:
        return 1;
    case 0x42:
        return 2;
    case 0x27:
        return 3;
    case 0x25:
        if (sub_DllField_000041C8(self->m_2c->m_1c->m_28) != 0xb0)
            return 4;
    case 0x24:
        return 5;
    case 0x2b:
        return 6;
    case 0x2d:
        return 7;
    case 0x3d:
    case 0x41:
        return 8;
    default:
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
}

static __forceinline s32 GetSubKind(u32 obj)
{
    switch (sub_DllField_00004268(obj)) {
    case 0x20:
        return 9;
    case 0x1f:
        return 10;
    case 0x42:
        return 11;
    case 0x27:
        return 12;
    default:
        return 9;
    }
}

static __forceinline u8 GetState(Unk_DllField_7D340_Self *self, s32 mode, s32 index)
{
    switch (mode) {
    default:
        sub_DllField_00000330(0, 0, 0);
    case 1:
        return *sub_DllField_0007C72C(self, index, 0) >> 6;
    case 2:
        return 3;
    }
}

//! DllField:0x0007D340 sub_DllField_0007D340
extern "C" __softfp void sub_DllField_0007D340(Unk_DllField_7D340_Self *self, s32 mode,
        const Unk_DllField_7D340_Text *text, const Unk_DllField_7D340_Vec3 *pos, u32 obj, s32 index,
        f32 x, f32 y, s32 value)
{
    u32 count;
    Unk_DllField_7D340_Vec2 size2;
    size2.x = x;
    size2.y = y;
    u16 id = text->m_0[0];
    const Unk_DllField_7D340_Entry *entry;
    {
        u32 file;
        sub_DllField_00000E38(&file);
        sub_DllField_00000F68(&file, self->m_184);
        u32 bytes = sub_DllField_00000F90(&file, 0);
        const Unk_DllField_7D340_Entry *table = sub_DllField_00000F80(&file, 0);
        u32 found = 0;
        count = bytes / sizeof(Unk_DllField_7D340_Entry);
        for (u32 i = 0; count > i; i++) {
            if (table[i].m_0 == id) {
                found = i;
                break;
            }
        }
        entry = &table[found];
        sub_DllField_000017D0(&file);
    }
    Unk_DllField_7D340_Record rec;
    sub_DllField_00000520(&rec, sizeof(rec));
    rec.m_4 = 0;
    rec.m_8 = 0;
    rec.m_10 = 0;
    rec.m_14 = 0;
    rec.m_c = 0;
    memset(&rec.m_24, 0, sizeof(rec.m_24));
    rec.m_2c = 0;
    rec.m_30 = 0;
    memset(&rec.m_32, 0, sizeof(rec.m_32));
    rec.m_44 = 0;
    rec.m_0 = GetKind(self, obj);
    rec.m_4 = GetSubKind(obj);
    const Unk_DllField_7D340_Entry * entry_t55 = entry;
    rec.m_8 = entry_t55->m_2;
    rec.m_c = index;
    rec.m_10 = GetState(self, mode, index);
    rec.m_14 = obj;
    rec.m_18 = *pos;
    s32 mode_in = mode;
    rec.m_30 = mode_in;
    rec.m_24 = size2;
    rec.m_2c = self->m_18c;
    rec.m_32 = *text;
    rec.m_44 = value;
    sub_DllField_00000E68(&self->m_194, &rec, 0x46);
}
