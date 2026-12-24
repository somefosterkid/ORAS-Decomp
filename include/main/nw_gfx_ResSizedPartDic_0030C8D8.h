#ifndef MAIN_NW_GFX_RESSIZEDPARTDIC_0030C8D8_H
#define MAIN_NW_GFX_RESSIZEDPARTDIC_0030C8D8_H
#include "types.h"
namespace nw { namespace gfx {
// the parts' dictionary as code.bin 0x0030C8D8 reads it: the self-relative pointer to the first entry's data at +0x28
struct ResSizedPartDicData {
    u8 m_Head[0x28];
    s32 m_FirstData;        // +0x28
};
// a one-byte flag kept in a two-byte record
struct ResSizedPartFlag {
    s8 m_Value;
    s8 m_Other;
};
} }
#endif
