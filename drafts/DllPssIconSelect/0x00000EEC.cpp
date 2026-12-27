//! DllPssIconSelect:0x00000EEC sub_DllPssIconSelect_00000EEC
#include "types.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllPssIconSelect_00000190(s32, int);
extern "C" s32 sub_DllPssIconSelect_00000218(s32, int);
extern "C" s32 sub_DllPssIconSelect_00000320(void);
extern "C" s32 sub_DllPssIconSelect_00000328(void);
extern "C" s32 sub_DllPssIconSelect_00000330(void);
extern "C" s32 sub_DllPssIconSelect_00001768(u8 *, int);

static __forceinline void Finish(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 0x484) = 5;
    sub_DllPssIconSelect_00000190(M2C_FIELD(arg0, s32 *, 0x460), 0);
}

extern "C" void sub_DllPssIconSelect_00000EEC(u8 *arg0) {
    s32 temp_r0;

    if (sub_DllPssIconSelect_00000320() != 0) {
        sub_DllPssIconSelect_00001768(arg0, 6);
        Finish(arg0);
        return;
    }
    if (sub_DllPssIconSelect_00000328() != 0) {
        temp_r0 = sub_DllPssIconSelect_00000330();
        if (temp_r0 != 0) {
            if (temp_r0 == 1) {
                sub_DllPssIconSelect_00001768(arg0, 0xA);
                M2C_FIELD(arg0, s8 *, 0x487) = 1;
            } else {
                sub_DllPssIconSelect_00001768(arg0, 0xB);
            }
            Finish(arg0);
            return;
        }
    }
    sub_DllPssIconSelect_00000190(M2C_FIELD(arg0, s32 *, 0x460), 0);
    sub_DllPssIconSelect_00000218(M2C_FIELD(arg0, s32 *, 0x45C), 1);
}
