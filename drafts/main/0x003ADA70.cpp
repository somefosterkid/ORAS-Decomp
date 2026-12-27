//@flags: fpregO2
//! 0x003ADA70 sub_main_003ADA70
#include "types.h"
#include "main/Unk_main_JointSet_003ADA70.h"

extern "C" s32 sub_main_002FF220(const char *str);
extern "C" void sub_main_004CF5F4(const f32 *quat, f32 *x, f32 *y, f32 *z);

static __forceinline const u8 *GetJointBlock(const Unk_main_JointData_003ADA70 *data) {
    if (data != 0 && data->m_4 != 0) {
        return reinterpret_cast<const u8 *>(data) + data->m_4;
    }
    return 0;
}

static __forceinline Unk_main_Joint_003ADA70 *StepJoint(Unk_main_Joint_003ADA70 *joint, s32 bytes) {
    return reinterpret_cast<Unk_main_Joint_003ADA70 *>(reinterpret_cast<u8 *>(joint) + bytes);
}

static __forceinline Unk_main_Joint_003ADA70 *GetJoint(Unk_main_JointSet_003ADA70 *self, s32 index) {
    if (index < self->m_48) {
        return StepJoint(self->m_40, index * self->m_4c);
    }
    return self->m_40;
}

static __forceinline void QuatConjugate(f32 *dst, const f32 *src) {
    dst[0] = -src[0];
    dst[1] = -src[1];
    dst[2] = -src[2];
    dst[3] = src[3];
}

static __forceinline void QuatMul(f32 *a, const f32 *b) {
    f32 y = a[3] * b[1] + a[1] * b[3] + a[2] * b[0] - a[0] * b[2];
    f32 x = a[3] * b[0] + a[0] * b[3] + a[1] * b[2] - a[2] * b[1];
    f32 z = a[3] * b[2] + a[2] * b[3] + a[0] * b[1] - a[1] * b[0];
    f32 w = a[3] * b[3] - a[0] * b[0] - a[1] * b[1] - a[2] * b[2];
    a[0] = x;
    a[1] = y;
    a[2] = z;
    a[3] = w;
}

extern "C" s32 sub_main_003ADA70(Unk_main_JointSet_003ADA70 *self, const Unk_main_JointData_003ADA70 *data,
                                 void *arg) {
    Unk_main_JointSet_003ADA70 * h6 = self;
    Unk_main_JointSet_003ADA70 * h3 = h6;
    Unk_main_JointSet_003ADA70 * h0 = h6;
    s32 parent;
    h6->m_30 = data;
    h6->m_3c = arg;
    const u8 *p = GetJointBlock(data);
    const Unk_main_JointData_003ADA70 * data_in = data;
    if (p == 0) {
        return 0;
    }
    s32 count = *p++;
    h6->m_48 = count;
    h0->m_40 = h0->vf2(count);
    h6->m_49 = *p++;
    Unk_main_Joint_003ADA70 *joint = h6->m_40;
    joint->m_c4 = 0;
    joint->m_b4 = 0;
    joint->m_c5 = 0;
    joint->m_c6 = count;
    joint->m_c7 = 0;
    joint = StepJoint(joint, h6->m_4c);
    for (s32 i = 1; i < count; i++) {
        parent = *p++;
        const u8 h1 = *p++;
        joint->m_b4 = GetJoint(h6, parent);
        joint->m_c5 = h1;
        joint->m_c6 = *p++;
        joint = StepJoint(joint, h6->m_4c);
    }
    u16 h5 = h6->m_4c;
    joint = StepJoint(h6->m_40, h5);
    Unk_main_JointExtra_003ADA70 *extra = h6->vf4();
    h6->m_44 = extra;
    for (s32 i = 1; i < count; i++) {
        joint->m_c0 = reinterpret_cast<const char *>(p);
        joint->m_c4 = i;
        s32 val = 1;
        p += sub_main_002FF220(reinterpret_cast<const char *>(p)) + val;
        if (joint->m_c5 >= 8) {
            joint->m_b8 = extra;
            extra->m_18 = joint;
            Unk_main_Joint_003ADA70 *other = StepJoint(joint, -h6->m_4c);
            for (s32 j = i; j != 0; j--) {
                if (other->m_c5 == 4) {
                    extra->m_14 = other;
                } else if (other->m_c5 == 3) {
                    extra->m_10 = other;
                    other->m_b8 = extra;
                    break;
                }
                other = StepJoint(other, -h6->m_4c);
            }
            extra = reinterpret_cast<Unk_main_JointExtra_003ADA70 *>(reinterpret_cast<u8 *>(extra) + h6->m_4e);
        }
        joint = StepJoint(joint, h6->m_4c);
    }
    u8 num = *p++;
    h6->m_26 = num;
    const u8 * h2 = p + num;
    h6->m_38 = p;
    Unk_main_JointSet_003ADA70 * h4 = h6;
    joint = h4->m_40;
    const u8 *base = reinterpret_cast<const u8 *>(data_in);
    const Unk_main_JointPose_003ADA70 *pose = reinterpret_cast<const Unk_main_JointPose_003ADA70 *>(base + ((h2 - base + 3) & ~3));
    for (s32 i = 0; i < count; i++) {
        joint->m_ac = pose->m_0;
        joint->m_b0 = pose->m_0;
        joint->m_70[0] = pose->m_0[0];
        joint->m_70[1] = pose->m_0[1];
        f32 *list1 = joint->m_70;
        list1[2] = pose->m_0[2];
        joint->m_bc = pose->m_c;
        pose++;
        const f32 *rot = joint->m_bc;
        f32 local[4];
        if (i != 0) {
            QuatConjugate(local, joint->m_b4->m_bc);
            QuatMul(local, rot);
            rot = local;
        }
        f32 * arg1_1 = &joint->m_88[0];
        sub_main_004CF5F4(rot, arg1_1, &joint->m_88[1], &joint->m_88[2]);
        joint = StepJoint(joint, h3->m_4c);
    }
    h6->vf7(pose, arg);
    return 1;
}
