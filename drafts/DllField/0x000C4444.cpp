//@flags: fpreg
//! DllField:0x000C4444 sub_DllField_000C4444
#include "types.h"
#include "DllField/Unk_DllField_000C4444.h"

typedef Unk_DllField_000C4444_Work Work;
typedef Unk_DllField_000C4444_Param Param;
typedef Unk_DllField_000C4444_Rec Rec;
typedef Unk_DllField_000C4444_Screen Screen;

extern "C" u32 sub_DllField_000005C8(u32 handle);
extern "C" s32 sub_DllField_00000600(s32);
extern "C" s32 sub_DllField_000007E8(void);
extern "C" void sub_DllField_00000810(s32);
extern "C" void sub_DllField_00000E68(void *dst, const void *src, u32 size);
extern "C" Screen *sub_DllField_00003A98(void *heap, Param *param);
extern "C" s32 sub_DllField_00003CD0(void);
extern "C" s32 sub_DllField_00003D60(void);
extern "C" s32 sub_DllField_00003D68(s32);
extern "C" const Rec *sub_DllField_000051C0(s32);
extern "C" s32 sub_DllField_00005460(u32);
extern "C" s32 sub_DllField_0006F284(Work *);
extern "C" void sub_DllField_0006F33C(Work *);
extern "C" void sub_DllField_0006F3E4(Work *, u8 *);
extern "C" u32 sub_DllField_00070880(Work *);
extern "C" void sub_DllField_00070EEC(Screen *, s32);

static __forceinline bool CanStart(Work *self)
{
    if (!sub_DllField_000007E8())
        return false;
    if (sub_DllField_00003D68(sub_DllField_00003D60()))
        return false;
    if (self->m_30 && !sub_DllField_00000600(self->m_18->m_24))
        return false;
    return true;
}

static __forceinline void CloseScreen(Work *const &self)
{
    if (self->m_70)
        sub_DllField_00070EEC(self->m_70, self->m_58);
}

static __forceinline bool HasSpecial(Work *self)
{
    for (u32 i = 0; i < self->m_count; i++) {
        Rec rec;
        Unk_000C3168_Vec4 *point = &self->m_points.m_v[i];
        sub_DllField_00000E68(&rec, sub_DllField_000051C0(sub_DllField_000005E8(self->m_64, &self->m_points.m_v[i])), sizeof(rec));
        if (rec.m_kind == 0x19 || rec.m_kind == 0x18)
            return true;
    }
    return false;
}

static __forceinline void CopyPoints(Work *self, const Param *param)
{
    self->m_points.m_v[0] = param->m_points.m_v[0];
    self->m_points.m_v[1] = param->m_points.m_v[1];
    self->m_points.m_v[2] = param->m_points.m_v[2];
}

static __forceinline void SetupParam(Param *param, const Work *self)
{
    param->m_00 = 0;
    param->m_04 = 0;
    param->m_08 = 0;
    param->m_0c = 0;
    param->m_10 = 0;
    param->m_14 = 0;
    param->m_18 = 0;
    param->m_00 = self->m_2c;
    param->m_04 = self->m_68;
    param->m_08 = self->m_6c;
}

static __forceinline void Piece1(Work *self, Param *param) { self -> m_points . m_v [ 1 ] = param -> m_points . m_v [ 1 ] ; }
extern "C" s32 sub_DllField_000C4444(Work *self)
{
    if (self->m_70) {
        self->m_70->vf3(self->m_heap);
    }
    if (CanStart(self)) {
        if (sub_DllField_00070880(self) == 0) {
        } else {
            return 1;
        }
    } else {
        CloseScreen(self);
        return 0xE;
    }
    Param *param = self->m_param;
    {
    if (self->m_70)
        sub_DllField_00070EEC(self->m_70, self->m_58);
    }
    if (param->m_mode == 1) {
        sub_DllField_0006F3E4(self, self->m_5c);
        return 0;
    } else if (param->m_mode == 2) {
        sub_DllField_00000810(1);
        return 0xE;
    } else if (param->m_mode == 3) {
        {
            self->m_points.m_v[0] = param->m_points.m_v[0];
            {
            }
            self->m_points.m_v[2] = param->m_points.m_v[2];
        }
        self->m_count = param->m_count;
        if (HasSpecial(self) && !sub_DllField_00003CD0()) {
            Param *next = self->m_param;
            SetupParam(next, self);
            if (self->m_count == 1) {
                next->m_18_kind = 5;
            } else {
                next->m_18_kind = 6;
            }
            sub_DllField_00000810(1);
            self->m_20 = sub_DllField_00003A98(self->m_heap, next);
            self->m_20->vf2(self->m_heap);
            return 9;
        }
        sub_DllField_0006F33C(self);
        return 2;
    } else if (param->m_mode == 4) {
        Param * arg1_1 = param;
        CopyPoints(self, arg1_1);
        self->m_count = param->m_count;
        self->m_c0 = 0;
        if (self->m_5c[0] != 4 && sub_DllField_00005460(sub_DllField_000005C8(self->m_64))) {
            Param *next = self->m_param;
            SetupParam(next, self);
            const u32 message = 0x151;
            next->m_0c = message;
            sub_DllField_00000810(1);
            Screen *screen = sub_DllField_00003A98(self->m_heap, next);
            screen->vf2(self->m_heap);
            return 3;
        }
        return sub_DllField_0006F284(self);
    } else {
        return 1;
    }
}
