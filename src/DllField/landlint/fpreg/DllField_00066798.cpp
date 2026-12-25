//@flags: fpreg
//! DllField:0x00066798 sub_DllField_00066798
#include "types.h"
#include "DllField/Unk_DrawOwner.h"
#include "DllField/Unk_DrawWork_000DF7EC.h"
#include "DllField/Unk_DllField_DrawMotion_000677FC.h"
#include "DllField/Unk_DllField_ModelSlots.h"
#include "DllField/sub_DllField_00000BE8.h"
#include "DllField/sub_DllField_00000E80.h"
#include "DllField/sub_DllField_00001E90.h"
#include "DllField/sub_DllField_00003918.h"
#include "DllField/sub_DllField_00003920.h"
#include "DllField/sub_DllField_00083690.h"


static __forceinline Unk_DllField_MotionChild_000677FC *GetChild(const Unk_DllField_DrawMotion_000677FC *self, u8 i) {
    if (self->m_1C0[i] == 1) {
        return static_cast<Unk_DllField_MotionChild_000677FC *>(self->m_1C4[i]);
    }
    return 0;
}

static __forceinline Unk_DllField_DrawMotion_000677FC *GetSubMotion(const Unk_DllField_DrawMotion_000677FC *self, u8 i) {
    if (self->m_1C0[i] == 2) {
        return static_cast<Unk_DllField_DrawMotion_000677FC *>(self->m_1C4[i]);
    }
    return 0;
}

static __forceinline void SetOwnFrame(Unk_DllField_DrawMotion_000677FC *self, f32 v) {
    f32 value = v;
    if (self->m_1D8) {
        sub_DllField_00001E90(self, value);
    }
}

static __forceinline void SetOwnFrame(Unk_DllField_MotionChild_000677FC *self, f32 v) {
    f32 value = v;
    if (self->m_1CC) {
        sub_DllField_00001E90(self, value);
    }
}

static __forceinline void SetStart(Unk_DllField_DrawMotion_000677FC *self, f32 v) {
    f32 value = v;
    if (self->m_1D8) {
        self->m_124 = value;
    }
}

static __forceinline const Unk_DllField_ModelSlotsAnim *FindRec(const Unk_DllField_ModelSlotsAnim *recs, u32 count, const u8 &id) {
    for (u32 i = 0; i < count; i++) {
        if (recs[i].m_0 == id) {
            return &recs[i];
        }
    }
    return 0;
}

static __forceinline f32 GetLength(const Unk_DllField_DrawMotion_000677FC *self, const Unk_DllField_MotionPlay_000677FC *play) {
    return self->m_1D8 ? play->m_18 : 0.0f;
}

static __forceinline f32 GetRange(const Unk_DllField_DrawMotion_000677FC *self) {
    return self->m_1D8 ? self->m_128 : 0.0f;
}

static __forceinline f32 GetFrame(const Unk_DllField_DrawMotion_000677FC *self, const Unk_DllField_MotionPlay_000677FC *play) {
    return self->m_1D8 ? play->m_10 : 0.0f;
}

extern "C" bool sub_DllField_00066798(Unk_DllField_DrawMotion_000677FC *self, Unk_DrawWork_000DF7EC *work, const Unk_DllField_ModelSlotsAnim *recs, u32 count) {
    f32 frame;
    u8 id = sub_DllField_00000BE8(work->field_04);
    u8 prev = work->flag_09;
    if (sub_DllField_00000E80(work->field_04, 0x20)) {
        return true;
    }
    const Unk_DllField_MotionPlay_000677FC *play = &self->m_04;
    if (work->flag_09 != id) {
        const Unk_DllField_ModelSlotsAnim *rec = FindRec(recs, count, id);
        if (rec == 0) {
            return false;
        }
        work->flag_09 = id;
        if (sub_DllField_00083690(self, rec, 0, -1.0f)) {
            frame = sub_DllField_00003918(work->field_04, id, prev, GetLength(self, play), GetRange(self));
            {
                f32 value = frame;
                if (self->m_1D8) {
                    sub_DllField_00001E90(self, value);
                }
            }
            SetStart(self, frame);
            for (u32 i = 0; i < 2; i++) {
                Unk_DllField_MotionChild_000677FC *child = GetChild(self, i);
                Unk_DllField_DrawMotion_000677FC *sub = GetSubMotion(self, i);
                if (child) {
                    SetOwnFrame(child, frame);
                }
                if (sub) {
                    SetOwnFrame(sub, frame);
                }
            }
        }
    }
    sub_DllField_00003920(work->field_04, id, GetFrame(self, play));
    return true;
}
