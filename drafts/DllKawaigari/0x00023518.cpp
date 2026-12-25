//@flags: fpreg
//! DllKawaigari:0x00023518 sub_DllKawaigari_00023518
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_00023518.h"

extern Unk_DllKawaigari_00023518_Rect data_DllKawaigari_0006102C;
extern Unk_DllKawaigari_00023518_Table data_DllKawaigari_0006103C;
extern u8 data_DllKawaigari_000617C4[];
extern "C" s32 sub_DllKawaigari_00005840(Unk_DllKawaigari_00023518_Work *work, s32 *a, s32 *b);
extern "C" void sub_DllKawaigari_00023E60(const u8 *src, const Unk_DllKawaigari_00023518_Rect *rect, s32 *out);
extern "C" void sub_DllKawaigari_00023F14(const Unk_DllKawaigari_00023518_Entry *entry, s32 *values);
extern "C" void sub_DllKawaigari_00024108(s32 *values, s32 n, const void *table);
extern "C" u32 sub_DllKawaigari_00024458(int *p, int n);

extern "C" s32 sub_DllKawaigari_00023518(const u8 *src0, const u8 *src1, s32 x, s32 y, Unk_DllKawaigari_00023518_Work *work)
{
    work->m_4f3 = -1;
    s32 y_in = y;
    work->m_4f4 = -1;
    const u8 * src0_in = src0;
    const u8 * src1_in = src1;
    data_DllKawaigari_0006102C.Set(work->m_534 + (x - 0x10), y_in - 0x10, x - 0x10 + work->m_538, y_in + 0xf);
    sub_DllKawaigari_00023E60(src0_in, &data_DllKawaigari_0006102C, work->m_280);
    sub_DllKawaigari_00024458(work->m_280, 0x20);
    sub_DllKawaigari_00024458(work->m_280, 0x20);
    sub_DllKawaigari_00024458(work->m_280, 0x20);
    sub_DllKawaigari_00024108(work->m_280, 0x20, &data_DllKawaigari_0006103C);
    sub_DllKawaigari_00023E60(src1_in, &data_DllKawaigari_0006102C, work->m_300);
    sub_DllKawaigari_00024458(work->m_300, 0x20);
    sub_DllKawaigari_00024108(work->m_300, 0x20, data_DllKawaigari_000617C4);
    s32 i;
    for (i = 0; i < data_DllKawaigari_0006103C.m_4; i++) {
        const Unk_DllKawaigari_00023518_Entry &entry = data_DllKawaigari_0006103C.m_3c8[i];
        if (entry.m_4 <= work->m_514 && work->m_514 <= entry.m_8) {
            sub_DllKawaigari_00023F14(&entry, work->m_280);
            work->m_4c0 = entry;
            work->m_518 = entry.m_10;
            break;
        }
    }
    if (data_DllKawaigari_0006103C.m_4 == i) {
        work->m_4c0.m_0 = 0;
        work->m_4c0.m_4 = 0;
        work->m_4c0.m_8 = 0;
        work->m_4c0.m_c = 0;
        work->m_4c0.m_10 = 0;
        work->m_4c0.m_14 = 0;
        work->m_4c0.m_18 = 0;
        work->m_4c0.m_1c = 0;
        work->m_4c0.m_20 = 0;
        work->m_4c0.m_24 = 0;
        work->m_4c0.m_28 = 0;
        work->m_4c0.m_2c = 0;
        work->m_518 = work->m_514;
        return -1;
    }
    work->m_4f3 = 1;
    if (sub_DllKawaigari_00005840(work, work->m_280, work->m_380) < 0) {
        return -1;
    }
    work->m_4f4 = 1;
    return 0;
}
