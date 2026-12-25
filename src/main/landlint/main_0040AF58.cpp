//! 0x0040AF58 sub_main_0040AF58
#include "types.h"
#include "Unk_main_vtable_005DF6C8.h"
extern "C" const u16 data_006AAEE4[256];
extern "C" void sub_main_0040AF58(Unk_main_vtable_005DF6C8 *object, const u8 *data, u32 size) {
    const u16 *table = data_006AAEE4;  // needed for the match
    u16 crc = object->m_6;
    for (u32 i = 0; i < size; i++) {
        crc = table[(u8)(data[i] ^ crc)] ^ (crc >> 8);
    }
    object->m_6 = crc;
}
