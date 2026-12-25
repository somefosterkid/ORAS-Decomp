//! 0x004EA060 sub_main_004EA060
#include "types.h"
#include "proto/sub_main_004EA060.h"

extern "C" u32 sub_main_004EA060(Unk_sub_main_004EA060_Arg0 *a)
{
    u32 bits;
    u32 count;
    count = 0;
    for (bits = a->m_14; bits != 0; bits = bits >> 1) {
        if ((bits & 1) != 0) {
            count = count + 1;
        }
    }
    return count & 0xff;
}
