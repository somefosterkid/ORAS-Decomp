//@flags: fpreg
//! 0x004DCAD4 sub_main_004DCAD4
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "main/Unk_sub_003D3C3C.h"
#include "main/Unk_sub_main_004DC0C4_Rec.h"
using field::mmodel::MoveModelBase;
extern "C" bool sub_main_0019C400(const PositionRequest *pos, PositionRequest *out);
extern "C" bool sub_main_0019C408(PositionRequest *pos);
extern "C" s32 sub_main_004DCB44(MoveModelBase *self, const PositionRequest *pos, Unk_sub_main_004DC0C4_Rec *out);

static inline bool Snap(const PositionRequest *pos, PositionRequest *out) {
    return sub_main_0019C400(pos, out) && sub_main_0019C408(out);
}

extern "C" s32 sub_main_004DCAD4(MoveModelBase *self, const PositionRequest *pos, Unk_sub_main_004DC0C4_Rec *out) {
    Unk_sub_0019C2C8_Record cell(self->ptr_8a0->m_7c, self->ptr_8a0);
    if (Snap(pos, &cell)) {
        return sub_main_004DCB44(self, &cell, out);
    }
    return 0;
}
