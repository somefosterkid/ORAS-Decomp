//@flags: fpreg
//! DllSparring:0x0000D858 sub_DllSparring_0000D858
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_batch_00346A44.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllSparring_00000238(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllSparring_00000788(s32, s32, s32, s32, Unk_main_Req_0046CB34 *);
extern "C" s32 sub_DllSparring_00000790(u8 *);
extern "C" s32 sub_DllSparring_00000798(u8 *);
extern "C" s32 sub_DllSparring_000007A0(u8 *, const Vec3 &);





static __forceinline void SetMode(Unk_main_Req_0046CB34 &req, u8 mode) { req.m_11 = mode; }
extern "C" void sub_DllSparring_0000D858(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    Unk_main_Req_0046CB34 req;
    if ((M2C_FIELD(arg0, u8 **, 0x10) == 0) || (sub_DllSparring_00000238(0, 0, 0), (M2C_FIELD(arg0, u8 **, 0x10) == 0))) {
        M2C_FIELD(arg0, s32 *, 8) = arg1;
        M2C_FIELD((arg0 + 8), s32 *, 4) = arg2;
        req.m_c = 0;
        req.m_0 = 0;
        req.m_4 = 1;
        req.m_d = 0;
        req.m_e = 0;
        req.m_8 = -1;
        req.m_f = 1;
        req.m_10 = 0;
        req.m_11 = 1;
        req.m_14 = 0;
        req.m_18 = 0;
        req.m_1c = 0;
        req.m_20 = -1;
        req.m_24 = 0;
        req.m_28 = 0;
        req.m_2c = 0;
        req.m_30 = 0;
        req.m_34 = 1;
        req.m_38 = 0;
        req.m_8 = M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x18) * 4;
        SetMode(req, (u8)arg6);
        M2C_FIELD(arg0, u8 **, 0x10) = sub_DllSparring_00000788(M2C_FIELD(arg0, s32 *, 8), arg5, arg3, arg4, &req);
        M2C_FIELD(arg0, s8 *, 4) = (s8) arg7;
        u8 *r = M2C_FIELD(arg0, u8 **, 0x10);
        if ((r != 0) && (M2C_FIELD(arg0, u8 *, 0x1D) == 0) && (sub_DllSparring_00000790(r) != 0)) {
            u8 *obj = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 **, 0x20);
            if (obj != 0) {
                M2C_FIELD(obj, s32 *, 0x140) = (s32) (M2C_FIELD(obj, s32 *, 0x140) | 0x10);
            }
            sub_DllSparring_00000798(M2C_FIELD(arg0, u8 **, 0x10));
            sub_DllSparring_000007A0(M2C_FIELD(arg0, u8 **, 0x10), Vec3Init(1.0f, 0.0f, 0.0f));
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x28)(arg0, 0);
            M2C_FIELD(arg0, u8 *, 0x1D) = 1U;
        }
    }
}
