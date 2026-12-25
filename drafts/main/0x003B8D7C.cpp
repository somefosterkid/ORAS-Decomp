//@flags: fpreg
//! 0x003B8D7C sub_main_003B8D7C
#include "types.h"
#include "main/TextStreamFormat.h"
#include "Unk_main_holder005DE994.h"
extern u32 data_006AB580;
extern "C" void sub_main_003B8654(TextStreamFormat *self, TextStreamSource *src);
extern "C" void sub_003BB3E0(void *a, u32 b, const char *text, s32 len, u32 *out);
extern "C" u32 sub_main_003B8D7C(TextStreamFormat *self, TextStreamSource *src, void *a, u32 b) {
    Unk_main_lock003BB2CC lock(&data_006AB580);
    sub_main_003B8654(self, src);
    s32 len = data_006AB174.Length();
    u32 result = 0;
    sub_003BB3E0(a, b, data_006AB174.Text(), len, &result);
    return result;
}
