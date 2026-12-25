//! 0x003B8358 sub_main_003B8358
#include "types.h"
#include "main/TextStreamFormat.h"
#include "Unk_main_holder005DE994.h"
extern "C" void sub_main_003B8654(TextStreamFormat *self, TextStreamSource *src);
extern u32 data_006AB580;

extern "C" void sub_main_003B8358(TextStreamFormat *self, TextStreamSource *src, Unk_main_vtable_005DEB54 *out) {
    Unk_main_lock003BB2CC lock(&data_006AB580);
    sub_main_003B8654(self, src);
    out->Assign(data_006AB174);
}
