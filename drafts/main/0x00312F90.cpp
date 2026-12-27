//! 0x00312F90 sub_main_00312F90
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/Unk_main_ModelSetup_00312F90.h"

extern "C" Unk_main_00312F90_Result sub_main_002F740C(Unk_main_00312F90_Model *model, Unk_main_00312F90_Allocator *allocator);
extern "C" Unk_main_00312F90_Result sub_main_00313678(Unk_main_00312F90_Model *model, Unk_main_00312F90_Allocator *allocator);
extern "C" Unk_main_00312F90_Result sub_main_003144CC(Unk_main_00312F90_Model *model, Unk_main_00312F90_Allocator *allocator);
extern "C" Unk_main_00312F90_Result sub_main_00313468(Unk_main_00312F90_Model *model, Unk_main_00312F90_Allocator *allocator);
extern "C" Unk_main_00312F90_Result sub_main_003131DC(Unk_main_00312F90_Model *model, Unk_main_00312F90_Allocator *allocator);
extern "C" Unk_main_00312F90_Result sub_main_00313C00(Unk_main_00312F90_Model *model, Unk_main_00312F90_Allocator *allocator);
extern "C" Unk_main_00312F90_Object *sub_main_002FE0B0(Unk_main_00312F90_Allocator *allocator);
extern "C" Unk_main_00312F90_Object *sub_main_00308788(Unk_main_00312F90_Allocator *allocator);

static __forceinline Unk_main_00312F90_Result CreateObject(Unk_main_00312F90_Model *model, Unk_main_00312F90_Allocator *allocator)
{
    Unk_main_00312F90_Result result;
    if (!nw::ut::CheckFlag<u32>(model->m_1F7, 1U)) {
        Unk_main_00312F90_Object *object;
        s32 type = model->m_218->m_10;
        if (type == 0 || type == 0x1000) {
            object = sub_main_00308788(allocator);
        } else {
            object = sub_main_002FE0B0(allocator);
        }
        if (object != 0) {
            Unk_main_00312F90_Holder holder(object);
              Unk_main_00312F90_Holder &slot = model->m_1EC;
              holder.Swap(slot);
        } else {
            result |= Unk_main_00312F90_Result(0x80000000);
        }
    }
    return result;
}

static __forceinline Unk_main_00312F90_Result Body_model(Unk_main_00312F90_Model * const &model, Unk_main_00312F90_Allocator * const &allocator) {
    Unk_main_00312F90_Result result;
    result |= sub_main_002F740C(model, allocator);
    if (result.IsFailure()) {
        return result;
    }
    result |= sub_main_00313678(model, allocator);
    if (result.IsFailure()) {
        return result;
    }
    result |= sub_main_003144CC(model, allocator);
    if (result.IsFailure()) {
        return result;
    }
    result |= sub_main_00313468(model, allocator);
    if (result.IsFailure()) {
        return result;
    }
    result |= sub_main_003131DC(model, allocator);
    if (result.IsFailure()) {
        return result;
    }
    Unk_main_00312F90_Model *model_s = model;
    result |= sub_main_00313C00(model_s, allocator);
    if (result.IsFailure()) {
        return result;
    }
    result |= CreateObject(model_s, allocator);
    return result;
}

extern "C" Unk_main_00312F90_Result sub_main_00312F90(Unk_main_00312F90_Model *model, Unk_main_00312F90_Allocator *allocator)
{
    return Body_model(model, allocator);
}
