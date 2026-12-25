//@flags: fpreg
//! 0x003F2E68 sub_main_003F2E68
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "Unk_Rec56_0019C2C8.h"
#include "main/Unk_main_GridRec_0019C558.h"
#include "nw_ut_Flag_g6t897.h"

extern "C" void sub_main_0019C2C8(Unk_Rec56_0019C2C8 *point, s32 id, const Unk_MoveModel_Target8A0 *owner);
extern "C" void sub_main_0019C2D0(Unk_Rec56_0019C2C8 *point, const void *rec, s32 flag);
extern "C" s32 sub_main_0019C2E0(const Unk_Rec56_0019C2C8 *point);
extern "C" void sub_main_0019C330(const Unk_Rec56_0019C2C8 *point, Unk_main_GridRec_0019C558 *out);
extern "C" void sub_main_0019C570(Unk_Rec56_0019C2C8 *point, s32 id, const Unk_MoveModel_Target8A0 *owner, const Unk_MoveModel_Probe *rec);
extern "C" void sub_main_003F1B08(field::mmodel::MoveModel *model, const Unk_Rec56_0019C2C8 *point);
extern "C" void sub_main_003F1C88(field::mmodel::MoveModel *model, const Unk_Rec56_0019C2C8 *point);
extern "C" s32 sub_main_004DC718(field::mmodel::MoveModel *model, const Unk_Rec56_0019C2C8 *from, Unk_Rec56_0019C2C8 *out);
extern "C" f32 sub_main_004F42B0(f32 x);

// y in cells of 18, rounded
static inline f32 ToCell(const f32 &y, f32 scale) {
    f32 cell = y * scale;
    f32 half = 0.5f;
    return sub_main_004F42B0(cell + half);
}

// the floor point the model stands at, from its record at +0xE8
static inline void LoadRec(const field::mmodel::MoveModel *model, Unk_Rec56_0019C2C8 *const &point, bool flag) {
    sub_main_0019C2D0(point, &model->unk_e8, flag ? 1 : 0);
}

// puts the model on the floor below it; with checkStep a floor 10 or more away is left alone
extern "C" s32 sub_main_003F2E68(field::mmodel::MoveModel *model, s32 checkStep) {
    Unk_Rec56_0019C2C8 from;
    sub_main_0019C2C8(&from, model->ptr_8a0->m_7c, model->ptr_8a0);
    if (nw::ut::CheckFlag<u32>(model->flags_04.bits, 0x800)) {
        model->flags_08.bits &= ~0x1000;
        return 0;
    }
    LoadRec(model, &from, true);
    Unk_Rec56_0019C2C8 floor;
    sub_main_0019C2C8(&floor, model->ptr_8a0->m_7c, model->ptr_8a0);
    s32 found = sub_main_004DC718(model, &from, &floor);
    if (found == 0) {
        model->flags_08.bits |= 0x1000;
    } else {
        if (checkStep != 0 && sub_main_0019C2E0(&floor) == 0) {
            Unk_main_GridRec_0019C558 floorRec;
            Unk_main_GridRec_0019C558 fromRec;
            sub_main_0019C330(&from, &fromRec);
            sub_main_0019C330(&floor, &floorRec);
            f32 step = fromRec.m_8 - floorRec.m_8;
            step = step >= 0.0f ? step : -step;
            if (step >= 10.0f) {
                Unk_Rec56_0019C2C8 old;
                sub_main_0019C570(&old, model->ptr_8a0->m_7c, model->ptr_8a0, &model->sub_bc);
                sub_main_003F1C88(model, &old);
                model->flags_08.bits |= 0x10000000;
                return 0;
            }
        }
        sub_main_003F1B08(model, &floor);
        if (sub_main_0019C2E0(&floor) == 0) {
            model->sub_90.m_0[2] = model->sub_bc.m_0[2] = ToCell(model->f_f0, 1.0f / 18.0f);
        }
        model->flags_08.bits &= ~0x1000;
    }
    return found;
}
