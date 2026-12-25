//@flags: fpreg
//! 0x003B9984 sub_main_003B9984
#include "types.h"
#include "Unk_main_TextWriter.h"
#include "main/sub_main_003BACFC.h"

extern "C" void sub_main_003B9984(Unk_main_TextWriter *self, Unk_main_TextSink *sink, u32 unused, u32 value) {
    pead::FixedSafeString<32> text;
    sub_main_003BACFC(&text, "%u", value);
    sink->Write(text.cstr(), text.calcLength());
    sink->Write(self->m_separator.cstr(), 1);
}
