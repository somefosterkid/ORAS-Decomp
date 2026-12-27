//@flags: noai
//! 0x004E093C sub_main_004E093C
#include "types.h"
#include "gdata/main.h"
#include "main/g6t5019_records.h"
#include "field/mmodel/MoveModel.h"
#include "main/Unk_ShapeEqualT.h"

extern "C" s32 sub_main_004E093C(field::mmodel::MoveModelBase *self)
{
    f32 point = data_005A4310;
    f32 k = point;
    return sub_003EAA9C(k, reinterpret_cast<Unk_g6t5019_Shape *>(&self->sub_bc),
                        reinterpret_cast<Unk_g6t5019_Shape *>(&self->sub_90), point);
}
