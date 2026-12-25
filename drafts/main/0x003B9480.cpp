//! 0x003B9480 sub_main_003B9480
#include "types.h"
#include "Unk_main_holder005DE994.h"
#include "Unk_main_vtable_005DEB40.h"


extern "C" void sub_main_003B8654(s32 a, s32 b);
extern "C" s32 sub_main_001028B4(const char *s, const char *format, ...);
extern u32 data_006AB580;
extern Unk_main_vtable_005DEB40 data_006AB174;

extern "C" f32 sub_main_003B9480(s32 arg0, s32 arg1) {
    Unk_main_lock003BB2CC lock(&data_006AB580);
    f32 value = 0.0f;
    sub_main_003B8654(arg0, arg1);
    if (data_006AB174.Length() != 0) {
        sub_main_001028B4(data_006AB174.Text(), "%f", &value);
    }
    return value;
}
