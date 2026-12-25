//! DllPssMainMenu:0x000007A0 sub_DllPssMainMenu_000007A0
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllPssMainMenu_000001C8(u8 *, int);
extern "C" u32 sub_DllPssMainMenu_00000200(s32);
extern "C" s32 sub_DllPssMainMenu_00000208(s32, s32, s32, int);
extern "C" s32 sub_DllPssMainMenu_00000210(void);
extern "C" s32 sub_DllPssMainMenu_00000218(...);
extern "C" s32 sub_DllPssMainMenu_00000220(void);
extern "C" s32 sub_DllPssMainMenu_00000A9C(u8 *);
extern "C" s32 sub_DllPssMainMenu_00000CC0(u8 *);
extern "C" s32 sub_DllPssMainMenu_00000F48(u8 *);
extern "C" s32 sub_DllPssMainMenu_00001094(u8 *);
extern "C" s32 sub_DllPssMainMenu_000007A0(u8 *arg0) {
    switch (M2C_FIELD(arg0, u8 *, 0x24)) {
    case 0:
        sub_DllPssMainMenu_00001094(arg0);
        break;
    case 1:
        if (M2C_FIELD(arg0, u8 *, 0x25) != 0) {
            u8 next;
            if (M2C_FIELD(arg0, u8 *, 0x26) != 0) {
                next = 6;
            } else {
                if (M2C_FIELD(arg0, u8 *, 0x27) != 0) {
                    sub_DllPssMainMenu_00000208(2, 0, 4, 0);
                } else {
                    sub_DllPssMainMenu_00000208(1, 4, 1, 0);
                }
                next = 5;
            }
            M2C_FIELD(arg0, u8 *, 0x24) = next;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), s8 *, 0xC) = (s8) (sub_DllPssMainMenu_00000200(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x78)) >> 0x1F);
        }
        break;
    case 3:
        sub_DllPssMainMenu_00000A9C(arg0);
        break;
    case 4: {
        u8 *p = M2C_FIELD(arg0, u8 **, 0x4C);
        if (M2C_FIELD(M2C_FIELD(p, u8 **, 0), s32 (**)(u8 *, s32), 0xC)(p, M2C_FIELD(arg0, s32 *, 0x28)) != 0) {
            sub_DllPssMainMenu_000001C8(M2C_FIELD(arg0, u8 **, 4), 1);
            u8 *self = arg0; M2C_FIELD(self, u8 *, 0x24) = 1U;
            u8 *q = M2C_FIELD(self, u8 **, 0x4C);
            if (q != 0) {
                M2C_FIELD(M2C_FIELD(q, u8 **, 0), s32 (**)(u8 *, s32), 0x14)(q, M2C_FIELD(arg0, s32 *, 0x28));
                u8 *r = M2C_FIELD(arg0, u8 **, 0x4C);
                s32 v = M2C_FIELD(r, s32 *, 0x10);
                if (r != 0) {
                    M2C_FIELD(M2C_FIELD(r, u8 **, 0), s32 (**)(u8 *), 4)(r);
                    M2C_FIELD(arg0, u8 **, 0x4C) = 0;
                }
                if (v != 0) {
                    sub_DllPssMainMenu_00000218(sub_DllPssMainMenu_00000210(), v);
                }
            }
        }
        break;
    }
    case 5: {
        const int &k = 6;
        if (sub_DllPssMainMenu_00000220() != 0) {
            M2C_FIELD(arg0, u8 *, 0x24) = k;
        }
        break;
    }
    case 2:
        sub_DllPssMainMenu_00000CC0(arg0);
        break;
    case 6:
        sub_DllPssMainMenu_00000F48(arg0);
        M2C_FIELD(arg0, u8 *, 0x24) = 7;
    case 7:
        return 0;
    }
    return 1;
}
