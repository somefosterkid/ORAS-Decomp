//@flags: fpreg
//! DllSangoZukan:0x00023CE0 sub_DllSangoZukan_00023CE0
#include "types.h"
#include "Unk_Rec28_0036DC68.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllSangoZukan_00000260(u8 *, s32);
extern "C" s32 sub_DllSangoZukan_00000D60(s32, u8 **, int, int);
extern "C" s32 sub_DllSangoZukan_00000D68(...);
extern "C" s32 sub_DllSangoZukan_00000D70(s32, int);
extern "C" s32 sub_DllSangoZukan_00000D78(s32, Unk_Rec28_0036DC68 *);
extern "C" s32 sub_DllSangoZukan_00000D80(s32, u8 *);
extern "C" s32 sub_DllSangoZukan_00000D88(void* p, s32 id);
static inline void Clear(Unk_Rec28_Tail *t) {
    t->m_0 = 0;
    t->m_4 = 0;
    t->m_8 = 0;
}
extern "C" s32 sub_DllSangoZukan_00023CE0(u8 *arg0, s32 *arg1) {
        s16 temp_r0_2;
    s16 temp_r0_3;
    s32 temp_r0;
    temp_r0 = *arg1;
    switch (temp_r0) {
    case 0:
        sub_DllSangoZukan_00000D60(M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, u8 ***, 0x20), 0x100, 0);
        sub_DllSangoZukan_00000D68(M2C_FIELD(arg0, s32 *, 0x4C), 0x100, M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x20), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 0x20)), M2C_FIELD(arg0, u8 ***, 0x20));
        sub_DllSangoZukan_00000D60(M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, u8 ***, 0x20), 0xB5, 0);
        sub_DllSangoZukan_00000D68(M2C_FIELD(arg0, s32 *, 0x4C), 0xB5, M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x20), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 0x20)), M2C_FIELD(arg0, u8 ***, 0x20));
        M2C_FIELD(arg0, s16 *, 0x88) = 0;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0;
        *arg1 += 1;
        break;
    case 1:
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x88);
        switch (temp_r0_2) {
        case 0:
            if (sub_DllSangoZukan_00000D70(M2C_FIELD(arg0, s32 *, 0x4C), 0x100) != 0) {
                Unk_Rec28_0036DC68 req;
                req.m_0 = 0x10;
                req.m_8 = 0;
                req.m_c = 0;
                req.m_10 = 0;
                req.m_14 = 0;
                req.m_18 = 0;
                Clear(&req.m_1c);
                req.m_4 = 0x100;
                req.m_10 = M2C_FIELD(arg0, Unk_Rec28_Source **, 0x20)->vf13();
                req.m_14 = (Unk_Rec28_Source *) M2C_FIELD(arg0, Unk_Rec28_Source **, 0x20)->vf13();
                req.m_18 = M2C_FIELD(arg0, Unk_Rec28_Source **, 0x20);
                req.m_1c.m_0 = 0x80;
                req.m_1c.m_4 = (u32 *) (arg0 + 0x8C);
                sub_DllSangoZukan_00000D78(M2C_FIELD(arg0, s32 *, 0x4C), &req);
                M2C_FIELD(arg0, s16 *, 0x88) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x88) + 1);
                break;
            }
            break;
        case 1:
            if (sub_DllSangoZukan_00000D80(M2C_FIELD(arg0, s32 *, 0x4C), arg0 + 0x8C) == 0) {
                break;
            }
            M2C_FIELD(arg0, s16 *, 0x88) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x88) + 1);
            break;
        }
        temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x8A);
        if (temp_r0_3 == 0) {
            if (sub_DllSangoZukan_00000D70(M2C_FIELD(arg0, s32 *, 0x4C), 0xB5) != 0) {
                Unk_Rec28_0036DC68 req;
                req.m_0 = 0x10;
                req.m_8 = 0;
                req.m_c = 0;
                req.m_10 = 0;
                req.m_14 = 0;
                req.m_18 = 0;
                Clear(&req.m_1c);
                req.m_4 = 0xB5;
                req.m_10 = M2C_FIELD(arg0, Unk_Rec28_Source **, 0x20)->vf13();
                req.m_14 = (Unk_Rec28_Source *) M2C_FIELD(arg0, Unk_Rec28_Source **, 0x20)->vf13();
                req.m_18 = M2C_FIELD(arg0, Unk_Rec28_Source **, 0x20);
                req.m_1c.m_0 = 4;
                req.m_1c.m_4 = (u32 *) (arg0 + 0x90);
                req.m_1c.m_8 = (u32 *) (arg0 + 0x94);
                sub_DllSangoZukan_00000D78(M2C_FIELD(arg0, s32 *, 0x4C), &req);
                M2C_FIELD(arg0, s16 *, 0x8A) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x8A) + 1);
            }
        } else if (temp_r0_3 == 1 && sub_DllSangoZukan_00000D80(M2C_FIELD(arg0, s32 *, 0x4C), arg0 + 0x90) != 0) {
            M2C_FIELD(arg0, s16 *, 0x8A) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x8A) + 1);
        }
        if ((u16) M2C_FIELD(arg0, s16 *, 0x88) != 2) {
            break;
        }
        if ((u16) M2C_FIELD(arg0, s16 *, 0x8A) != 2) {
            return 0;
        }
        *arg1 += 1;
    case 2:
        sub_DllSangoZukan_00000260(arg0 + 0x98, M2C_FIELD(arg0, s32 *, 0x8C));
        *arg1 += 1;
    case 3:
        sub_DllSangoZukan_00000D88(M2C_FIELD(arg0, void **, 0x4C), 0xB5);
        sub_DllSangoZukan_00000D88(M2C_FIELD(arg0, void **, 0x4C), 0x100);
        return 1;
    }
    return 0;
}
