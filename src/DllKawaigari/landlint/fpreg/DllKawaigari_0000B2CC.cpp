//@flags: fpreg
//! DllKawaigari:0x0000B2CC sub_DllKawaigari_0000B2CC
#include "types.h"
#include "DllKawaigari/KgStroke_000050C4.h"
#include "DllKawaigari/sub_DllKawaigari_0000B2CC.h"
#include "DllKawaigari/Unk_KgCellMap.h"

extern "C" u8 *sub_DllKawaigari_00003B6C(Unk_KgCellMap *map);
extern "C"  void sub_DllKawaigari_000039C8(u8 *half, const void **targets, Unk_KgCellMap *map, const u8 *image, s32 width, s32 height, const KawaFaceArea *area, KgStroke *strokes);
extern "C" KgStroke data_DllKawaigari_00058280[3];
extern "C" Unk_KgCellMap data_DllKawaigari_0005B2C8;
extern "C" const u8 data_DllKawaigari_0010068C[];
extern "C" const u8 data_DllKawaigari_00102724[];
extern "C" const u8 data_DllKawaigari_001047BC[];

extern "C"  s32 sub_DllKawaigari_0000B2CC(u8 *half, const u8 *image, s32 width, s32 height, const KawaFaceArea *area, KawaHit *out) {
    sub_DllKawaigari_00003B6C(&data_DllKawaigari_0005B2C8);
    const void *targets[3];
    targets[0] = data_DllKawaigari_0010068C;
    targets[1] = data_DllKawaigari_001047BC;
    targets[2] = data_DllKawaigari_00102724;
    sub_DllKawaigari_000039C8(half, targets, &data_DllKawaigari_0005B2C8, image, width, height, area, data_DllKawaigari_00058280);
    out[0].x = data_DllKawaigari_00058280[0].m_screen.x;
    out[0].y = data_DllKawaigari_00058280[0].m_screen.y;
    out[1].x = data_DllKawaigari_00058280[1].m_screen.x;
    out[1].y = data_DllKawaigari_00058280[1].m_screen.y;
    out[2].x = data_DllKawaigari_00058280[2].m_screen.x;
    out[2].y = data_DllKawaigari_00058280[2].m_screen.y;
    return 0;
}
