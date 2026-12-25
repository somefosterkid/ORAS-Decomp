//@flags: fpreg
//! DllSequence:0x000116FC sub_DllSequence_000116FC
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_000116FC_Arg0.h"

extern "C" void sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" void sub_DllSequence_00000900(void *obj, f32 y);
extern "C" s32 sub_DllSequence_00000AC0(Unk_SeqAnim_000116FC *anim, s32 id);
extern "C" s32 sub_DllSequence_00000AC8(Unk_SeqAnim_000116FC *anim, s32 id, f32 frame, Vec3 *out, u32 *flags);
extern "C" s32 sub_DllSequence_00000AD0(Unk_SeqAnim_000116FC *anim, s32 id, f32 frame, Vec3 *out, u32 *flags);
extern "C" s32 sub_DllSequence_00000AD8(Unk_SeqAnim_000116FC *anim, s32 id, f32 frame, Vec3 *out, u32 *flags);
extern "C" s32 sub_DllSequence_00000AE0(Unk_SeqAnim_000116FC *anim, s32 id, f32 frame, Vec3 *out);
extern "C" s32 sub_DllSequence_00000AE8(Unk_SeqAnim_000116FC *anim, s32 id, f32 frame, Vec3 *out);

static __forceinline void SetPosition(Unk_SeqTarget_000116FC *target, const Vec3 &value) {
    Vec3 v = value;
    target->m_228 = v;
    target->m_337 = 1;
    sub_DllSequence_00000900(target->m_1d4, value.y);
}

static __forceinline void SetVector240(Unk_SeqTarget_000116FC *target, const Vec3 &value) {
    target->m_240 = value;
    target->m_337 = 1;
}

static __forceinline void SetVector24c(Unk_SeqTarget_000116FC *target, const Vec3 &value) {
    target->m_24c = value;
    target->m_337 = 1;
}

static __forceinline void Merge(Vec3 &value, const Vec3 &src, const u32 &flags) {
    if (flags & 1) {
        value.x = src.x;
    }
    if (flags & 2) {
        value.y = src.y;
    }
    if (flags & 4) {
        value.z = src.z;
    }
}

extern "C" void sub_DllSequence_000116FC(Unk_sub_DllSequence_000116FC_Arg0 *self) {
    if (self->m_54 == -1) {
        return;
    }
    Unk_SeqTarget_000116FC *target = reinterpret_cast<Unk_SeqTarget_000116FC *>(self->m_10[self->m_18].m_c);
    s32 kind = sub_DllSequence_00000AC0(self->m_60, self->m_54);
    if (kind == 4) {
        u32 flags;
        Vec3 vec;
        if (self->m_48 != 0 && sub_DllSequence_00000AC8(self->m_60, self->m_54, self->m_58, &vec, &flags) != 0) {
            Vec3 value = target->m_228;
            Merge(value, vec, flags);
            SetPosition(target, value);
        }
        if (self->m_4c != 0 && sub_DllSequence_00000AD0(self->m_60, self->m_54, self->m_58, &vec, &flags) != 0) {
            Vec3 value = target->m_240;
            Merge(value, vec, flags);
            SetVector240(target, value);
        }
        if (self->m_50 != 0 && sub_DllSequence_00000AD8(self->m_60, self->m_54, self->m_58, &vec, &flags) != 0) {
            Vec3 value = target->m_24c;
            Merge(value, vec, flags);
            SetVector24c(target, value);
        }
    } else if (kind == 7) {
        Vec3 vec;
        if (self->m_48 != 0 && sub_DllSequence_00000AE0(self->m_60, self->m_54, self->m_58, &vec) != 0) {
            SetPosition(target, vec);
            Vec3 copy(vec);
        }
        if (self->m_4c != 0) {
            sub_DllSequence_00000220(0, 0, 0);
        }
        if (self->m_50 != 0 && sub_DllSequence_00000AE8(self->m_60, self->m_54, self->m_58, &vec) != 0) {
            SetVector24c(target, vec);
        }
    } else {
        sub_DllSequence_00000220(0, 0, 0);
    }
    self->m_58 += 1.0f;
}
