//! 0x00403E60 sub_main_00403E60
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#include "Unk_MainState.h"
extern u16 data_005860E4[];
extern "C" u16 sub_main_00403E60(u32 arg0) {
    if (arg0 < 0x100U) {
        return data_005860E4[arg0];
    }
    sub_00126174(0, 0, 0);
    return 1U;
}
