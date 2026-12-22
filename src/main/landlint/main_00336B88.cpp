//! 0x00336B88 sub_main_00336B88
#include "types.h"

#include "main/Chunk.h"

extern "C" void sub_main_00336B88(Chunk *link, u8 *start, u32 size)
{
    u8 *end = start + size;
    Chunk *cur = link->next;
    while (cur != 0) {
        if (start <= (u8 *)cur && (u8 *)cur < end) {
            link->next = cur->next;
        } else {
            link = cur;
        }
        cur = cur->next;
    }
}
