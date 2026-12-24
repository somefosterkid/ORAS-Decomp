//! 0x004C42A0 sub_main_004C42A0
#include "types.h"
#include "NwTextWriter.h"
extern "C" int sub_main_004C42A0(nw::font::Font *font, u16 code) {
    return font->GetCharWidths(code).m_2;
}
