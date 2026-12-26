//! DllTitle:0x0000D874 sub_DllTitle_0000D874
#include "types.h"
#include "Unk_Result.h"

extern "C" Unk_Result sub_DllTitle_00000190(void *file, u32 size);
extern "C" void sub_DllTitle_00000198(Unk_Result result);

static __forceinline s32 Step1(u8 *self, u32 n, s64 &pos, s64 &size) {
    s64 *cur = reinterpret_cast<s64 *>(self);
    if (size - cur[3] < n) {
        return 0;
    }
    cur[3] += n;
    pos += n;
    u8 *self_s = self;
    Unk_Result result = sub_DllTitle_00000190(*reinterpret_cast<void **>(self_s + 0x4C), n);
    bool failed = result.IsFailure();
    if (failed) {
        sub_DllTitle_00000198(result);
    }
    return 1;
}
extern "C" s32 sub_DllTitle_0000D874(u8 *self, u32 n)
{
    s64 &pos = *reinterpret_cast<s64 *>(self);
    s64 &size = *reinterpret_cast<s64 *>(self + 0x10);
    return Step1(self, n, pos, size);
}
