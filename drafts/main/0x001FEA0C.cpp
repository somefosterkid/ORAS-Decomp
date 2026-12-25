//! 0x001FEA0C sub_main_001FEA0C
#include "types.h"
#include "nn/nex/RecursiveMutex.h"

extern "C" void sub_main_00160294(nn::nex::RecursiveMutex *mutex);
extern "C" void sub_0016035C(void *mutex);
extern "C" int sub_main_001FD670(int *param_1, int param_2, void *param_3, void *param_4);
extern "C" int sub_main_001FE1B8(int *param_1);

extern nn::nex::RecursiveMutex data_0066E1FC;

typedef s32 (*VCall5)(int *, u32, u32, u32, u32);
typedef s32 (*VCallBuf)(int *, u32, u32, u32, void *);

extern "C" s32 sub_main_001FEA0C(int *self, u32 param_2)
{
    nn::nex::RecursiveMutex *mutex = &data_0066E1FC;
    s32 result;
    u32 buf;

    sub_main_00160294(mutex);
    if (self[1] == 0) {
        sub_0016035C(mutex);
        return (s32)0xC8810BEA;
    }
    buf = 0;
    if (param_2 == 1) {
        result = ((VCall5)(*(void ***)self)[9])(self, (u32)self[1], 0xd, 1, 0);
        if (result >= 0) {
            ((VCallBuf)(*(void ***)self)[2])(self, (u32)self[1], 0xd, 8, &buf);
            sub_main_001FD670(self, 1, self + 0x3ac, self + 0x3cc);
            if ((((VCall5)(*(void ***)self)[10])(self, (u32)self[1], 0, 0, 0) & 0x80000000) == 0) {
                sub_main_001FE1B8(self);
            }
        }
    } else {
        result = ((VCall5)(*(void ***)self)[9])(self, (u32)self[1], 0xc, param_2, 0);
        if (result >= 0) {
            ((VCallBuf)(*(void ***)self)[2])(self, (u32)self[1], 0xc, 8, &buf);
            sub_main_001FD670(self, 0, self + 0x1fc, self + 0x21c);
        }
    }
    sub_0016035C(mutex);
    return result;
}
