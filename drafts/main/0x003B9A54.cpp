//@flags: fpreg
//! 0x003B9A54 sub_main_003B9A54
#include "types.h"
#include "main/TextStreamFormat.h"
#include "Unk_main_holder005DE994.h"
#include "main/Unk_TextSink_003B9A54.h"

extern u32 data_006AB580;

extern "C" void sub_main_003B9A54(const u8 * data, TextStreamFormat * self, Unk_TextSink_003B9A54 * out, u32 bits) {
    Unk_main_lock003BB2CC lock(&data_006AB580);
    data_006AB174.Assign(Unk_main_vtable_005DE994("..."));
    u32 count = (bits + 7) >> 3;
    for (u32 i = 0; i < count; ++i) {
        u32 rest = bits - i * 8;
        for (s32 bit = rest > 8 ? 7 : rest - 1; bit >= 0; --bit) {
            if (data[i] & (1 << bit))
                data_006AB174.Append('1');
            else
                data_006AB174.Append('0');
        }
    }
    out->Write(data_006AB174.Text(), bits + 2);
    out->Write(self->m_delimiters.Text(), 1);
}
