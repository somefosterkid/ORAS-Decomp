//! 0x003E9B38 sub_main_003E9B38
#include "types.h"
#include "main/Unk_sub_main_003E9B38.h"

extern "C" void sub_main_0019C3F0(void *map, Unk_sub_main_003E9B38_Point *point, int flag);
extern "C" void sub_main_0019C2F8(void *map, s32 *x, s32 *y);
extern "C" Unk_sub_main_003E9B38_Entry *sub_main_004E3790(void *res, u32 *it, u32 kind);

static __forceinline void MarkPoint(void *const &map, Unk_sub_main_003E9B38_Point *point, u8 *out, const Unk_sub_main_003E9B38_Cell *size, const Unk_sub_main_003E9B38_Cell *origin, u32 total)
{
    const Unk_sub_main_003E9B38_Cell *origin_s = origin;
    s32 x;
    s32 y;
    sub_main_0019C3F0(map, point, 1);
    sub_main_0019C2F8(map, &x, &y);
    x -= origin->m_x;
    y -= origin_s->m_y;
    if (x >= 0 && y >= 0 && x < size->m_x && y < size->m_y) {
        u32 index = y * size->m_x + x;
        if (index < total) {
            out[index] = 1;
        }
    }
}

extern "C" void sub_main_003E9B38(void *res, void *map, u8 *out, const Unk_sub_main_003E9B38_Cell *size,
                                  const Unk_sub_main_003E9B38_Cell *origin, u16 skipId)
{
    u16 skipId_l = skipId;
    void * map_l = map;
    u32 it = 0;
    u32 total = size->m_x * size->m_y;
    for (;;) {
        Unk_sub_main_003E9B38_Entry *entry = sub_main_004E3790(res, &it, 2);
        if (entry == 0) {
            break;
        }
        if (entry->m_0c != skipId_l) {
            MarkPoint(map_l, &entry->m_bc, out, size, origin, total);
            void * arg1_0 = map_l;
            const Unk_sub_main_003E9B38_Cell * arg1_3 = size;
            MarkPoint(arg1_0, &entry->m_90, out, arg1_3, origin, total);
        }
    }
}
