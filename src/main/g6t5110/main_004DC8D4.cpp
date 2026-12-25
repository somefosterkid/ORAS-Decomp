//! 0x004DC8D4 sub_main_004DC8D4
#include "types.h"
#include "gdata/main.h"
#include "main/sub_main_0019C3F0.h"
#include "main/sub_main_0019C3F8.h"
#include "main/sub_main_004DC8D4.h"


static __forceinline s32 GetA(u32 i) { return i < 8U ? data_00586EA8[i] : 0; }
extern "C" s32 sub_main_004DC8D4(field::mmodel::MoveModelBase *model, u32 dir, FieldMoveQuery *query, s32 scale) {
    sub_main_0019C3F0(query, &model->sub_bc, 1);
    s32 x = GetA(dir) * scale;
    return sub_main_0019C3F8(query, x, (dir < 8U ? data_00586EB8[dir] : 0) * scale);
}
