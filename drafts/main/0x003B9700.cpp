//! 0x003B9700 sub_main_003B9700
#include "types.h"
#include "main/TextStreamFormat.h"
#include "Unk_main_holder005DE994.h"
extern u32 data_006AB580;
extern "C" void sub_main_003B8654(TextStreamFormat *self, TextStreamSource *src);
extern "C" void sub_0056A8EC(u16 *out, const Unk_main_vtable_005DE994 &str, s32 radix);
static __forceinline u16 Parse(TextStreamFormat *self, TextStreamSource *src, u32 *const word) {
    Unk_main_lock003BB2CC lock(word);
    u16 result = 0;
    sub_main_003B8654(self, src);
    const Unk_main_vtable_005DE994 &text = Unk_main_vtable_005DE994(data_006AB174.Text());
    sub_0056A8EC(&result, text, -1);
    return result;
}
extern "C" s32 sub_main_003B9700(TextStreamFormat *self, TextStreamSource *src) {
    return Parse(self, src, &data_006AB580);
}
