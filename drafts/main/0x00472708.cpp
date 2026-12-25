//! 0x00472708 sub_main_00472708
#include "types.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "main/Unk_main_004898D8.h"

extern "C" void sub_00126174(u32, u32, u32);
extern "C" void sub_main_004898D8(void *model, const char *name, s32 index, Unk_main_004898D8_Pair color);

static __forceinline void Read(Unk_main_vtable_005E0EF0 *self, const s8 *data)
{
    s32 pos = 1;
    const s32 count = data[0];
    for (s32 i = 0; i < count; i++) {
        char name[0x21];
        s32 n = 0;
        s8 c;
        while ((c = data[pos]) != 0 && n < 0x20) {
            name[n] = c;
            pos++;
            n++;
        }
        s32 next = pos + 1;
        name[n] = 0;
        if (n >= 0x20) {
            sub_00126174(0, 0, 0);
        }
        s32 index = (u8)data[next];
        s32 start = next + 1;
        while (start & 3) {
            start++;
        }
        const Vec2f *record = reinterpret_cast<const Vec2f *>(data + start);
        Vec2f first = record[0];
        Vec2f second = record[1];
        pos = start + sizeof(Unk_main_004898D8_Pair);
        sub_main_004898D8(self->m_1d4, name, index, Unk_main_004898D8_Pair(first, second));
        for (s32 j = 0; j < 2; j++) {
            if (self->m_440[j] != 0) {
                char *name_at = name;
                sub_main_004898D8(self->m_440[j], name_at, index, Unk_main_004898D8_Pair(first, second));
            }
        }
    }
}

extern "C" void sub_main_00472708(Unk_main_vtable_005E0EF0 *self, const s8 *data)
{
    Unk_main_vtable_005E0EF0 * arg1_0 = self;
    Read(arg1_0, data);
}
