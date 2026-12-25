//! DllConfig:0x00003058 sub_DllConfig_00003058
#include "types.h"
class Unk_DllConfig_Step;
typedef bool (Unk_DllConfig_Step::*StepFn)(s32);
extern const StepFn data_00004020;
static inline StepFn &StepOf(Unk_DllConfig_Step *self) { return *(StepFn *)((u8 *)self + 0x6C); }
extern "C" s32 sub_DllConfig_00003058(Unk_DllConfig_Step *self, s32 arg)
{
    Unk_DllConfig_Step *self_s = self;
    if (StepOf(self) != 0) {
        if ((self->*StepOf(self))(arg)) {
            StepOf(self) = data_00004020;
        }
        if (StepOf(self_s) == 0) {
        } else {
            return 0;
        }
        if ((*(u32 *)((u8 *)self_s + 0x70) & 1) != 0 && *(u32 *)((u8 *)self_s + 0x70) != 0) {
            return 0;
        }
    }
    return 1;
}
