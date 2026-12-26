//! 0x004E093C sub_main_004E093C
#include "types.h"
#include "gdata/main.h"
#include "main/g6t5019_records.h"
#include "field/mmodel/MoveModel.h"

extern "C" s32 sub_main_003EAA9C(f32 arg_s0, Unk_g6t5019_Shape *shape, Unk_g6t5019_Shape *shape2, f32 arg_s1);

extern "C" s32 sub_main_004E093C(field::mmodel::MoveModelBase *self)
{
    f32 k = data_005A4310;
    return sub_main_003EAA9C(k, reinterpret_cast<Unk_g6t5019_Shape *>(&self->sub_bc), reinterpret_cast<Unk_g6t5019_Shape *>(&self->sub_90), k);
}
