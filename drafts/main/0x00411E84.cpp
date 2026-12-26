//@flags: fpreg
//! 0x00411E84 sub_main_00411E84
#include "types.h"
#include "main/Unk_main_finder_0056B920.h"
#include "main/Unk_Record50_0041789C.h"
#include "main/Unk_main_0062F864.h"

extern "C" s32 sub_main_00415F34(void *self, const Unk_Record_0056B920 *record, s32 mode, s32 arg);
extern "C" s32 sub_main_00417720(void *dst, const void *src, s32 arg);
extern "C" void sub_main_0041789C(void *dst, const void *src, s32 arg2, s32 arg3);

static __forceinline s32 RunKind1(void *self, const Unk_Record_0056B920 *record, const s32 &arg)
{
    void * self_in_2 = self;
    const Unk_Record_0056B920 * record_in = record;
    s32 result = sub_main_00415F34(self_in_2, record_in, 0, arg);
    if (self == 0 && data_0062F864->vf4() != 0) {
        Unk_Record50_0041789C copy;
        sub_main_00417720(&copy, record, 1);
        void * self_in = self;
        s32 second = sub_main_00415F34(self_in, &copy, 1, arg);
        if (second != 0) {
            result = second;
        }
    }
    return result;
}

static __forceinline s32 RunKind2(void *self, const Unk_Record_0056B920 *record, s32 arg)
{
    const Unk_Record_0056B920 *record_s = record;
    void * self_c = self;
    s32 result = sub_main_00415F34(self_c, record, 0, arg);
    if (self == 0 && data_0062F864->vf4() != 0) {
        Unk_Record50_0041789C copy;
        sub_main_0041789C(&copy, record_s, 1, 1);
        sub_main_00415F34(self, &copy, 1, arg);
    }
    return result;
}

extern "C" s32 sub_main_00411E84(void *self, const Unk_Record_0056B920 *record, s32 arg)
{
    s32 ret = 1;
    if (sub_main_004E69E4(record) == 1) {
        ret = RunKind1(self, record, arg);
    } else if (sub_main_004E69E4(record) == 2) {
        ret = RunKind2(self, record, arg);
    } else if (sub_main_004E69E4(record) == 3) {
        ret = sub_main_00415F34(self, record, 0, arg);
    }
    return ret;
}
