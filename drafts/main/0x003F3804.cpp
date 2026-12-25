//@flags: fpreg
//! 0x003F3804 sub_main_003F3804
#include "types.h"
#include "Vec3.h"
#include "Unk_RecordCollection.h"
#include "Unk_Rec56_0019C2C8.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/Unk_GridShape_004DEDA0.h"

extern "C" void sub_main_0019C2C8(Unk_Rec56_0019C2C8 *point, s32 id, const Unk_MoveModel_Target8A0 *owner);
extern "C" s32 sub_main_0019C2D8(const Unk_Rec56_0019C2C8 *point, Vec3 *out);
extern "C" void sub_main_004DC9F8(Unk_Record *model, u32 dir, const Unk_Rec56_0019C2C8 *point, Unk_GridCells_004DEDA0 *out);
extern "C" s32 sub_main_004DC718(Unk_Record *model, const Unk_Rec56_0019C2C8 *from, Unk_Rec56_0019C2C8 *out);
extern "C" Unk_Record *sub_main_004E3790(Unk_RecordCollection *models, u32 *index, u32 mode);
extern "C" s32 sub_main_003F1D6C(Unk_Record *model, Unk_Record *other, const Unk_Rec56_0019C2C8 *point, const Unk_GridCells_004DEDA0 *cells,
                                 f32 height, s32 mode, const Unk_MoveModel_Target8A0 *owner);
extern "C" f32 data_005A573C;

// flags_08 bit 26 (0x003F3BF4 sets it when the model has no grid cell)
static inline bool IsHeld(const Unk_Record *model) {
    u32 mask = 1;
    mask <<= 26;
    return (model->flags_08.bits & mask) == mask;
}

// flat: the height does not count
static inline void Flatten(Vec3 &v, bool flat) {
    if (flat) {
        v.y = 0.0f;
    }
}

static inline f32 DistSq(const Vec3 &a, const Vec3 &b) {
    f32 dy = a.y - b.y;
    f32 dx = a.x - b.x;
    f32 dz = a.z - b.z;
    f32 sq = dx * dx;
    sq += dy * dy;
    sq += dz * dz;
    return sq;
}

// the model the footprint of model would touch at point; nearest: the closest one, else the first one found
extern "C" Unk_Record *sub_main_003F3804(const Unk_Rec56_0019C2C8 *point, u32 dir, const Unk_MoveModel_Target8A0 *owner,
                                         Unk_RecordCollection *models, Unk_Record *model, s32 nearest) {
    u32 index = 0;
    Unk_Rec56_0019C2C8 floor;
    sub_main_0019C2C8(&floor, owner->m_7c, owner);
    Unk_Record *best = 0;
    f32 bestDist = data_005A573C;
    Vec3 pos;
    sub_main_0019C2D8(point, &pos);
    pos.y = 0.0f;
    Unk_GridCells_004DEDA0 cells;
    sub_main_004DC9F8(model, dir, point, &cells);
    f32 height;
    if (sub_main_004DC718(model, point, &floor) != 0) {
        Vec3 hit;
        if (sub_main_0019C2D8(&floor, &hit) == 0) {
            return 0;
        }
        height = hit.y;
    } else {
        height = model->vec_114.y;
    }
    for (;;) {
        Unk_Record *other = sub_main_004E3790(models, &index, 2);
        if (other != 0) {
        if (model == other || IsHeld(other)) {
            continue;
        }
        Vec3 otherPos = other->vec_114;
        Flatten(otherPos, true);
        f32 dist = DistSq(otherPos, pos);
        if (dist < 8100.0f && sub_main_003F1D6C(model, other, point, &cells, height, 1, owner) != 0) {
            if (nearest == 0) {
                return other;
            }
            if (bestDist > dist) {
                bestDist = dist;
                best = other;
            }
        }
        } else {
            if (nearest != 0) {
            return best;
        }
        return 0;
        }
    }
}
