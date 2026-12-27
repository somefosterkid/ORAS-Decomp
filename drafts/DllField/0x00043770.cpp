//@flags: fpreg
//! DllField:0x00043770 sub_DllField_00043770
#include "types.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000558(void* p);
extern "C" s32 sub_DllField_00001768(u8 **, int);
extern "C" s32 sub_DllField_00002080(s32);
extern "C" s32 sub_DllField_00002088(void);
extern "C" s32 sub_DllField_00002090(void);
extern "C" s32 sub_DllField_00002098(void);
extern "C" s32 sub_DllField_000020A0(s32);
extern "C" s32 sub_DllField_00041BF4(u8 *, s32, u8 *, s32, f32);
extern "C" s32 sub_DllField_00041FAC(u8 *);
extern "C" s32 sub_DllField_00042874(u8 *);
extern "C" s32 sub_DllField_00042D0C(u8 *);
extern "C" s32 sub_DllField_0008055C(u8 *);
extern "C" s32 sub_DllField_00080738(u8 *);
extern "C" s32 sub_DllField_0009F5EC(s32);

extern s32 data_005F5020;

#include "InlineCopy.h"
//! DllField:0x00043770 sub_DllField_00043770
extern "C" void sub_DllField_00043770(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3, f32 arg_s0) {
    s32 arg3_c = arg3;
    s32 arg1_c = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x24) == 1) {
        sub_DllField_00000330(0, 0, 0);
    }
    u8 temp_r0 = M2C_FIELD(arg0, u8 *, 0x24);
    switch (temp_r0) {
        /* irregular */
    case 3:
        if (sub_DllField_00042874(arg0) != 0) {
            sub_DllField_00002080(M2C_FIELD(arg0, s32 *, 0x3C));
            if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
                sub_DllField_00002088();
                _ZdlPv();
                M2C_FIELD(arg0, s32 *, 0x38) = 0;
            }
            sub_DllField_00041FAC(arg0);
            sub_DllField_0008055C(arg0);
            if (data_005F5020 != 0) {
                sub_DllField_00002090();
                _ZdlPv();
            }
            data_005F5020 = 0;
            {
                u32 var_r4 = 0;
                do {
                    u8 * temp_r6 = arg0 + (var_r4 * 4);
                    u8 ** temp_r0_2 = M2C_FIELD(temp_r6, u8 ***, 0x30);
                    if (temp_r0_2 != 0) {
                        u8 * * temp_r0_2_t51 = temp_r0_2;
                        M2C_FIELD(*temp_r0_2_t51, s32 (**)(...), 4)(temp_r0_2_t51);
                    }
                    var_r4 += 1;
                    M2C_FIELD(temp_r6, u8 ***, 0x30) = 0;
                } while (var_r4 < 2U);
            }
            u8 * temp_r4 = arg0 + 0x2C00;
            u8 * arg0_in = arg0;
            M2C_FIELD(arg0_in, s16 *, 0x2EC6) = 0;
            M2C_FIELD(arg0_in, s16 *, 0x2EC4) = 0;
            M2C_FIELD(arg0_in, s32 *, 0x2EC0) = 0;
            u8 *temp_r4_s2A8 = temp_r4 + 0x2A8;
            sub_DllField_00001768(M2C_FIELD(temp_r4_s2A8, u8 ***, 0x0), 1);
            {
                u8 ** temp_r0_3 = M2C_FIELD(temp_r4_s2A8, u8 ***, 0x0);
                if (temp_r0_3 != 0) {
                    M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
                }
            }
            u8 ** temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x1C);
            if (temp_r0_4 != 0) {
                M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
            }
            u8 ** temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x20);
            if (temp_r0_5 != 0) {
                M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
            }
            do {
            } while (sub_DllField_0009F5EC(M2C_FIELD(arg0, s32 *, 0x2C)) != 0);
            sub_DllField_00000558(M2C_FIELD(arg0_in, void **, 0x14));
            sub_DllField_00000558(M2C_FIELD(arg0_in, void **, 0x18));
            sub_DllField_00000558(M2C_FIELD(arg0_in, void **, 0x10));
            sub_DllField_00002098();
            M2C_FIELD(arg0, u8 *, 0x24) = 0U;
        }
        /* fallthrough */
    case 0:
        return;
    case 2:
        sub_DllField_000020A0(M2C_FIELD(arg0, s32 *, 0x3C));
        sub_DllField_000020A0(M2C_FIELD(arg0, s32 *, 0x38));
        sub_DllField_00042D0C(arg0);
        sub_DllField_00080738(arg0);
        M2C_FIELD(arg0, s16 *, 0x2EC4) = 0;
        M2C_FIELD(arg0, s32 *, 0x2EC0) = 0;
        u8 *arg0_s2C00 = arg0 + 0x2C00;
        CopyBlockTo<u32, 3>((u32 *) (arg0 + 0x2C00 + 0x2AC), (const u32 *) arg2);
        M2C_FIELD(arg0_s2C00, f32 *, 0x2B8) = arg_s0;
        sub_DllField_00041BF4(arg0, arg1_c, arg2, arg3_c, arg_s0);
        return;
    }
}
