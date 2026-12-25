//@flags: fpreg
//! 0x003F3574 sub_main_003F3574
#include "types.h"
#include "Vec3.h"
#include "Unk_RecordCollection.h"
#include "Unk_Rec56_0019C2C8.h"
#include "main/Unk_main_GridRec_0019C558.h"
#include "nw_ut_Flag_g6t897.h"

extern "C" const s16 data_00586EA8[8];   // x step of each direction
extern "C" const s16 data_00586EB8[8];   // z step of each direction
extern "C" void sub_main_0019C2E8(Unk_Rec56_0019C2C8 *cell, s32 id, const Unk_MoveModel_Target8A0 *owner);
extern "C" s32 sub_main_0019C2F0(const Unk_Rec56_0019C2C8 *point, Unk_Rec56_0019C2C8 *cell);
extern "C" void sub_main_0019C558(const Unk_Rec56_0019C2C8 *cell, Unk_main_GridRec_0019C558 *out);
extern "C" void sub_main_0019C3F0(Unk_Rec56_0019C2C8 *cell, const Unk_main_GridRec_0019C558 *rec, s32 flag);
extern "C" s32 sub_main_0019C3F8(Unk_Rec56_0019C2C8 *cell, s32 dx, s32 dz);
extern "C" void sub_main_0019C2C8(Unk_Rec56_0019C2C8 *point, s32 id, const Unk_MoveModel_Target8A0 *owner);
extern "C" s32 sub_main_0019C400(const Unk_Rec56_0019C2C8 *cell, Unk_Rec56_0019C2C8 *point);
extern "C" s32 sub_main_0019C408(Unk_Rec56_0019C2C8 *point);
extern "C" s32 sub_main_0019C2D8(const Unk_Rec56_0019C2C8 *point, Vec3 *out);
extern "C" s32 sub_main_004DE144(Unk_Record *model, const Unk_Rec56_0019C2C8 *cell);
extern "C" s32 sub_main_004DD51C(Unk_Record *model, u32 dir, const Unk_Rec56_0019C2C8 *point, s32 flag, s32 a4);
extern "C" s32 sub_main_004DC718(Unk_Record *model, const Unk_Rec56_0019C2C8 *from, Unk_Rec56_0019C2C8 *out);
extern "C" bool sub_main_003F4C8C(f32 a, f32 b);
extern "C" Unk_Record *sub_main_003F3804(const Unk_Rec56_0019C2C8 *point, u32 dir, const Unk_MoveModel_Target8A0 *owner,
                                         Unk_RecordCollection *models, Unk_Record *model, s32 nearest);

static inline s16 StepX(u32 dir) { return dir < 8 ? data_00586EA8[dir] : 0; }
static inline s16 StepZ(u32 dir) { return dir < 8 ? data_00586EB8[dir] : 0; }

// moves cell by scale steps in direction dir (0x003F1B90 is the out-of-line form); 0 when it leaves the grid
static inline s32 MoveCell(u32 dir, Unk_Rec56_0019C2C8 *cell, s32 scale) {
    s32 dx = StepX(dir);
    s32 dz = StepZ(dir);
    dx *= scale;
    dz *= scale;
    return sub_main_0019C3F8(cell, dx, dz);
}

// the floor point of a cell; false when the cell has none
static inline bool CellToPoint(const Unk_Rec56_0019C2C8 *cell, Unk_Rec56_0019C2C8 *point) {
    return sub_main_0019C400(cell, point) != 0 && sub_main_0019C408(point) != 0;
}

// what stops model from stepping from point in direction dir: 1 range, 2 floor, 4 another model, 8 height, 0x10 off the grid
extern "C" u8 sub_main_003F3574(const Unk_Rec56_0019C2C8 *start, u32 dir, const Unk_MoveModel_Target8A0 *owner,
                                Unk_RecordCollection *models, Unk_Record *model) {
    u32 flags = 0;
    Unk_Rec56_0019C2C8 cell;
    sub_main_0019C2E8(&cell, owner->m_7c, owner);
    Unk_Rec56_0019C2C8 nextCell;
    sub_main_0019C2E8(&nextCell, owner->m_7c, owner);
    sub_main_0019C2F0(start, &cell);
    Unk_main_GridRec_0019C558 rec;
    sub_main_0019C558(&cell, &rec);
    sub_main_0019C3F0(&nextCell, &rec, 1);
    if (MoveCell(dir, &nextCell, 1) == 0) {
        flags = 0x10;
    }
    if (sub_main_004DE144(model, &nextCell) != 0) {
        flags |= 1;
    }
    Unk_Rec56_0019C2C8 next;
    sub_main_0019C2C8(&next, owner->m_7c, owner);
    if (!CellToPoint(&nextCell, &next) || sub_main_004DD51C(model, dir, &next, 1, 0) != 0) {
        flags |= 2;
    }
    Unk_Rec56_0019C2C8 here;
    sub_main_0019C2C8(&here, owner->m_7c, owner);
    if (CellToPoint(&cell, &here)) {
        Unk_Rec56_0019C2C8 nextFloor;
        Unk_Rec56_0019C2C8 hereFloor;
        sub_main_0019C2C8(&nextFloor, owner->m_7c, owner);
        sub_main_0019C2C8(&hereFloor, owner->m_7c, owner);
        if (!nw::ut::CheckFlag<u32>(model->flags_04.bits, 0x800) && rec.m_0 != 1) {
            if (sub_main_004DC718(model, &here, &hereFloor) != 0 && sub_main_004DC718(model, &next, &nextFloor) != 0) {
                Vec3 herePos;
                Vec3 nextPos;
                sub_main_0019C2D8(&hereFloor, &herePos);
                sub_main_0019C2D8(&nextFloor, &nextPos);
                if (sub_main_003F4C8C(herePos.y, nextPos.y)) {
                    flags |= 8;
                }
            } else {
                flags |= 8;
            }
        }
    } else {
        flags |= 8;
    }
    if (sub_main_003F3804(&next, dir, owner, models, model, 0) != 0) {
        flags |= 4;
    }
    return flags;
}
