#include "Unk_RecordCollection.h"
#include "gdata/main.h"
#include "gdata/main/field_mmodel_MoveModel.h"

extern void sub_0014EA9C(u32, u32, u32);

// Copy 3-float vector from 8-entry table 0x006307DC (or fallback at 0x00630724+0xC4)
//! code.bin:0x003F1840 sub_003F1840
void sub_003F1840(u32 index, Unk_Vec3f* outVec) {
    if (index < 8u) {
        Unk_Vec3f tmp = data_006307DC[index];
        *outVec = tmp;
        return;
    }
    sub_0014EA9C(0, 0, 0);
    *outVec = *reinterpret_cast<const Unk_Vec3f*>(data_00630724 + 0xC4);
}
