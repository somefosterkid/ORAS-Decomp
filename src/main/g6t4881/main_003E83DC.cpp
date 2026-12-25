//! 0x003E83DC sub_main_003E83DC
#include "types.h"
#include "main/Unk_main_EventRequest.h"
#include "main/sub_main_0019C4D0.h"
#include "main/sub_main_00467004.h"

extern "C" void sub_main_003E83DC(Unk_main_EventWorld *world) {
    Unk_main_EventCursor *cursor = &world->m_120;  // needed for the match
    u32 kind = world->m_EE >> 8;
    s16 value;
    if (kind == 4 || kind == 0xD || kind == 0xE || kind == 0xF || kind == 0x10 || kind == 0x11 || kind == 0x12 || kind == 0x13)
        value = sub_main_0019C4D0(world->m_14, kind);
    else
        value = 0;
    cursor->m_8 = value;
    sub_main_00467004(&world->m_00->m_EF0, 0);
}
