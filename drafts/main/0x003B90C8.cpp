//@flags: fpreg
//! 0x003B90C8 sub_main_003B90C8
#include "types.h"
#include "main/TextStreamFormat.h"
#include "Unk_main_holder005DE994.h"
extern u32 data_006AB580;
extern "C" void sub_main_003B8654(TextStreamFormat *self, TextStreamSource *src);
extern "C" void sub_00569B9C(s8 *out, const Unk_main_vtable_005DE994 &str, s32 radix);
extern "C" s32 sub_main_003B90C8(TextStreamFormat *self, TextStreamSource *src) {
    Unk_main_lock003BB2CC lock(&data_006AB580);
    s8 result = 0;
    sub_main_003B8654(self, src);
    sub_00569B9C(&result, Unk_main_vtable_005DE994(data_006AB174.Text()), -1);
    return result;
}
