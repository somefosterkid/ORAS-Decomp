//@flags: fpreg
//! 0x004C4674 sub_main_004C4674
#include "types.h"
#include "NwTextWriter.h"

extern "C" void sub_main_004C4674(nw::font::CharStrmReader *reader, const nw::font::Font *font, u16 charType) {
    nw::font::CharStrmReader::ReadNextCharFunc func = 0;
    if (font->GetEncoding() == 1) {
        func = data_005B08A0.m_18;
    }
    *reader = nw::font::CharStrmReader(func);
}
