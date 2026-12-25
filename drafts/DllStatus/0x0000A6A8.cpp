//! DllStatus:0x0000A6A8 sub_DllStatus_0000A6A8
// twin of DllConfig:0x00003058 sub_DllConfig_00003058 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
class Unk_DllConfig_Step;
typedef bool (Unk_DllConfig_Step::*StepFn)();
extern const StepFn data_00010020;
static inline StepFn &StepOf(Unk_DllConfig_Step *self) { return *(StepFn *)((u8 *)self + 0x80); }
extern "C" s32 sub_DllStatus_0000A6A8(Unk_DllConfig_Step *self)
{
    Unk_DllConfig_Step *self_s = self;
    if (StepOf(self) != 0) {
        if ((self->*StepOf(self))()) {
            StepOf(self) = data_00010020;
        }
        return StepOf(self_s) == 0;
    }
    return 1;
}
