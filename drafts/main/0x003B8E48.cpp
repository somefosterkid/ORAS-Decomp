//@flags: fpreg
//! 0x003B8E48 sub_main_003B8E48
#include "types.h"
#include "main/TextStreamFormat.h"
#include "Unk_main_holder005DE994.h"

extern "C" void sub_main_003BB610(char *out, const void *data, s32 size, u32 a3);
extern u32 data_006AB580;

// Writes binary data as a quoted text of four characters for every three bytes, then a delimiter.
static void sub_main_003B8E48_body(TextStreamFormat *self, TextStreamSource *dst, const void *data, u32 size, s32 k0) {
    Unk_main_lock003BB2CC lock(&data_006AB580);
    data_006AB174.Clear();
    if (data_006AB174.m_8 <= (size / 3 + (size % 3 != 0)) * 4 + 1) {
        return;
    }
    char *out = data_006AB174.Buffer();
    s32 count = size;
    const void * data_in = data;
    out[(count / 3 + (count % 3 != 0)) * 4] = k0;
    sub_main_003BB610(out, data_in, count, k0);
    s32 length = data_006AB174.Length();
    dst->Write("\"", 1);
    dst->Write(data_006AB174.Text(), length);
    dst->Write("\"", 1);
    dst->Write(self->m_delimiters.Text(), 1);
}

extern "C" void sub_main_003B8E48(TextStreamFormat *self, TextStreamSource *dst, const void *data, u32 size) {
  TextStreamSource * dst_l = dst;
    TextStreamFormat * self_l = self;
    sub_main_003B8E48_body(self_l, dst_l, data, size, 0);
}
