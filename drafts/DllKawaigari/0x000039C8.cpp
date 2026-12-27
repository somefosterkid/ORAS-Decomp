//@flags: fpreg
//! DllKawaigari:0x000039C8 sub_DllKawaigari_000039C8
#include "types.h"
#include "DllKawaigari/Unk_KgCellMap.h"

extern "C" void sub_DllKawaigari_0000D0E8(u32 a0, Unk_KgCellMap *map, u32 a2, u32 a3, u32 a4, u32 a5, s32 *out0, s32 *out1);
extern "C" void sub_DllKawaigari_00008C00(Unk_KgCellMap *map);
extern "C" void sub_DllKawaigari_00002644(Unk_KgCellMap *map, s32 layer);
extern "C" s32 sub_DllKawaigari_000035EC(void *target, const u8 *cell);
extern "C" void sub_DllKawaigari_000050C4(Unk_KgCellDotList *lists, const s32 *work);
extern const s16 data_DllKawaigari_000E02B0[];
extern const Unk_KgCellRange data_DllKawaigari_000E02BA[3][2];

extern "C" void sub_DllKawaigari_000039C8(u32 a0, void **targets, Unk_KgCellMap *map, u32 a3, u32 a4, u32 a5, u32 a6, Unk_KgCellDotList *lists)
{
    void *target;
    s32 count;
    s32 view[9];
    __align(8) s32 work[9];
    sub_DllKawaigari_0000D0E8(a0, map, a3, a4, a5, a6, view, work);
    sub_DllKawaigari_00008C00(map);
    lists[0].m_count = 0;
    lists[1].m_count = 0;
    lists[2].m_count = 0;
    for (s32 i = 0; i < 2; i++) {
        sub_DllKawaigari_00002644(map, i);
        s32 size = data_DllKawaigari_000E02B0[i];
        for (s32 j = 0; j < 3; j++) {
            target = targets[j];
            Unk_KgCellDotList *list = &lists[j];
            count = list->m_count;
            const Unk_KgCellRange *range = &data_DllKawaigari_000E02BA[j][i];
            {
                s32 y = range->m_y0;
                s32 x0 = range->m_x0;
                s32 x1 = range->m_x1;
                s32 y1 = range->m_y1;
                for (Unk_KgCellDot *dot = &list->m_dots[count]; y < y1; y++) {
                    const u8 *row = map->m_cells[y];
                    s32 x = x0;
                    if (x < x1) {
                        do {
                            if (sub_DllKawaigari_000035EC(target, row + x) != 0) {
                                s32 px = size * x;
                                if (j == 1) {
                                    px += 0xC0;
                                }
                                dot->m_x = px;
                                dot->m_y = size * y;
                                dot++;
                                count++;
                            }
                            x++;
                        } while (x < x1);
                    }
                }
            }
            list->m_count = count;
        }
    }
    sub_DllKawaigari_000050C4(lists, work);
}
