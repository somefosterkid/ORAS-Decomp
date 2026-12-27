//@flags: fpreg
//! DllSparring:0x0000C574 sub_DllSparring_0000C574
#include "types.h"
#include "DllSparring/Unk_DllSparring_PlaceCmd_0000C574.h"
//softfp-evidence: 0x0000C574 loads its five float arguments from the caller stack (vldmia sp+0x98, s18-s22)
static __softfp void sub_DllSparring_0000C574_body(void *self, s32 id, const Vec3 *pos, const Vec3 *rot, const Vec3 *scale, const Unk_DllSparring_Quat *quat, f32 t0, f32 t1, f32 t2, f32 t3, f32 t4, u8 flag, u8 k0) {
    const Vec3 *pos_c = pos;
    Unk_DllSparring_PlaceCmd cmd;
    cmd.m_quat28.x = 0.0f;
    cmd.m_quat28.y = 0.0f;
    cmd.m_quat28.z = 0.0f;
    cmd.m_quat28.w = 1.0f;
    if (id == -1 && pos_c == 0) {
        sub_DllSparring_00000238(((s32) k0), ((s32) k0), ((s32) k0));
    }
    cmd.m_id0 = id;
    if (pos_c != 0) {
        cmd.m_pos4 = *pos_c;
    } else {
        cmd.m_pos4.x = 0.0f;
        cmd.m_pos4.y = 0.0f;
        cmd.m_pos4.z = 0.0f;
    }
    if (rot != 0) {
        cmd.m_rot10 = *rot;
    } else {
        cmd.m_rot10.x = 0.0f;
        cmd.m_rot10.y = 0.0f;
        cmd.m_rot10.z = 0.0f;
    }
    if (scale != 0) {
        cmd.m_scale1C = *scale;
        cmd.m_hasScale4D = 1;
    } else {
        cmd.m_scale1C.x = 1.0f;
        cmd.m_scale1C.y = 1.0f;
        cmd.m_scale1C.z = 1.0f;
        cmd.m_hasScale4D = k0;
    }
    if (quat != 0) {
        cmd.m_quat28 = *quat;
        cmd.m_hasQuat4E = 1;
    } else {
        cmd.m_quat28.x = 0.0f;
        cmd.m_quat28.y = 0.0f;
        cmd.m_quat28.z = 0.0f;
        cmd.m_quat28.w = 1.0f;
        cmd.m_hasQuat4E = k0;
    }
    cmd.m_effect38 = t0;
    cmd.m_3c = t1;
    cmd.m_group40 = t2;
    cmd.m_index44 = t3;
    cmd.m_joint48 = t4;
    cmd.m_flag4C = flag;
    sub_DllSparring_0000C260(self, 0xd, &cmd);
}

static inline __softfp void Part_sub_DllSparring_0000C574(void *self, s32 id, const Vec3 *pos, f32 t0, f32 t1, f32 t2, f32 t3, f32 t4, u8 flag, const Vec3 *h1, const Vec3 *h2, const Unk_DllSparring_Quat *h4) {
    const Unk_DllSparring_Quat * h3 = h4;
    return sub_DllSparring_0000C574_body(self, id, pos, h1, h2, h3, t0, t1, t2, t3, t4, flag, 0);
}
extern "C" __softfp void sub_DllSparring_0000C574(void *self, s32 id, const Vec3 *pos, const Vec3 *rot, const Vec3 *scale,
                                                  const Unk_DllSparring_Quat *quat, f32 t0, f32 t1, f32 t2, f32 t3,
                                                  f32 t4, u8 flag) {
    const Vec3 * h1 = rot;
    const Vec3 * h0 = scale;
    const Vec3 * h2 = h0;
    const Unk_DllSparring_Quat * h4 = quat;
    return Part_sub_DllSparring_0000C574(self, id, pos, t0, t1, t2, t3, t4, flag, h1, h2, h4);
}
