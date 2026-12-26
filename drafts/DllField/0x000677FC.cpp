//@flags: fpreg
//! DllField:0x000677FC sub_DllField_000677FC
#include "types.h"
#include "DllField/Unk_DrawOwner.h"
#include "DllField/Unk_DrawWork_000DF7EC.h"
#include "DllField/Unk_DllField_DrawMotion_000677FC.h"

extern "C" int sub_DllField_00000BE8(void *a0);
extern "C" bool sub_DllField_00000E80(void *model, u32 mask);
extern "C" void sub_DllField_00001E90(void *self, f32 v);
extern "C" void sub_DllField_00001E98(void *self, f32 v);
extern "C" f32 sub_DllField_00003918(Unk_DrawOwner *owner, int id, u8 prev, f32 a, f32 b);
extern "C" void sub_DllField_00003920(Unk_DrawOwner *owner, int id, f32 v);
extern "C" int sub_DllField_00083690(Unk_DllField_DrawMotion_000677FC *self, const Unk_DllField_MotionRec_000677FC &rec, bool flag, f32 v);
extern "C" int sub_DllField_00083920(Unk_DllField_DrawMotion_000677FC *self, s32 motion, u32 a, s32 b, f32 v);

extern "C" const Unk_DllField_MotionRec_000677FC data_DllField_000F4A5C[];
extern "C" const Unk_DllField_MotionChecks_000677FC data_DllField_000F4930;

static __forceinline bool CheckMotion(const Unk_DllField_MotionRec_000677FC &rec, Unk_DrawOwner *owner) {
    Unk_DllField_MotionCheck_000677FC checks[2] = { data_DllField_000F4930.m_D8[0], data_DllField_000F4930.m_D8[1] };
    for (u32 i = 0; i < 2; i++) {
        if (checks[i](rec, owner)) {
            return true;
        }
    }
    return false;
}

static __forceinline Unk_DllField_MotionChild_000677FC *GetChild(Unk_DllField_DrawMotion_000677FC *self, u8 i) {
    if (self->m_1C0[i] == 1) {
        return static_cast<Unk_DllField_MotionChild_000677FC *>(self->m_1C4[i]);
    } else {
        return 0;
    }
}

static __forceinline Unk_DllField_DrawMotion_000677FC *GetSubMotion(Unk_DllField_DrawMotion_000677FC *self, u8 i) {
    return self->m_1C0[i] == 2 ? static_cast<Unk_DllField_DrawMotion_000677FC *>(self->m_1C4[i]) : 0;
}

static __forceinline void SetRate(Unk_DllField_DrawMotion_000677FC *self, f32 v) {
    self->m_1DC = v;
    if (self->m_1D8) {
        sub_DllField_00001E98(self, v);
    }
}

static __forceinline void SetFrame(Unk_DllField_DrawMotion_000677FC *self, f32 v) {
    Unk_DllField_DrawMotion_000677FC *sub;
    Unk_DllField_DrawMotion_000677FC * self_in_2 = self;
    if (self_in_2->m_1D8) {
        sub_DllField_00001E90(self_in_2, v);
    }
    Unk_DllField_DrawMotion_000677FC * self_in = self;
    f32 v_in = v;
    if (self_in->m_1D8) {
        self_in->m_124 = v_in;
    }
    for (u32 i = 0; i < 2; i++) {
        Unk_DllField_MotionChild_000677FC *child = GetChild(self_in, i);
        sub = GetSubMotion(self_in, i);
        if (child && child->m_1CC) {
            sub_DllField_00001E90(child, v);
        }
        Unk_DllField_DrawMotion_000677FC * sub_in = sub;
        if (sub_in && sub_in->m_1D8) {
            sub_DllField_00001E90(sub_in, v);
        }
    }
}

extern "C" void sub_DllField_000677FC(Unk_DllField_DrawMotion_000677FC *self, Unk_DrawWork_000DF7EC *work) {
    bool changed;
    int id;
    id = sub_DllField_00000BE8(work->field_04);
    u8 prev = work->flag_09;
    Unk_DllField_MotionRec_000677FC rec = data_DllField_000F4A5C[id];
    if (sub_DllField_00000E80(work->field_04, 0x20)) {
        return;
    }
    bool found = CheckMotion(rec, work->field_04);
    changed = found;
    if (work->pad_0A[0] != found) {
        changed = true;
    }
    Unk_DllField_DrawMotion_000677FC * self_in = self;
    if (work->flag_09 != id || changed || work->pad_0A[1] != 0) {
        work->flag_09 = id;
        work->pad_0A[0] = found;
        int started = 0;
        if (id == 0x2E) {
            if (self_in->m_4A != 0x1A && self_in->m_4A != 0x1F) {
                started = sub_DllField_00083920(self_in, 0x1A, 0, 1, -1.0f);
                {
                    self_in->m_1DC = 1.0f;
                    if (self_in->m_1D8) {
                        sub_DllField_00001E98(self_in, 1.0f);
                    }
                }
            }
        } else {
            started = sub_DllField_00083690(self_in, rec, work->pad_0A[1] != 0, -1.0f);
        }
        if (started) {
            SetFrame(self_in, sub_DllField_00003918(work->field_04, id, prev, self_in->m_1D8 ? self_in->m_04.m_18 : 0.0f, self_in->m_1D8 ? self_in->m_128 : 0.0f));
        }
    }
    for (u32 i = 0; i < 2; i++) {
        Unk_DllField_MotionChild_000677FC *child = GetChild(self, i);
        if (child && child->m_51C) {
            child->m_51C(child->m_520);
        }
    }
    work->pad_0A[1] = 0;
    sub_DllField_00003920(work->field_04, id, self->m_1D8 ? self->m_04.m_10 : 0.0f);
}
