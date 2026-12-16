//! 0x00498FA4 sub_00498FA4
// twin of 0x0049804C sub_0049804C (tools/g6/twinxfer.py, distance 3)
//@flags: fpreg
#include "types.h"
#include "main/Unk_main_BlobTable.h"

// Splits blob idx into its three header bytes and the two payload pointers.
void sub_00498FA4(Unk_main_BlobTable *t, s32 idx, s16 *a, s16 *b, s16 *c, u8 **p1, u8 **p2)
{
    if (idx >= 0) {
        
        s32 start = ((s16 *)(t->m_data))[idx];
        u32 end = *(u16 *)((t->m_data) + 2 + idx * 2);
        s16 size = (s16)(end - start);
        if (size - 4 >= 0) {
            u8 *blob = (t->m_data) + start;
            *a = blob[0];
            *b = blob[1];
            *c = blob[2];
            if (*a > 0)
                *p1 = blob + 4;
            else
                *p1 = 0;
            if (*b > 0)
                *p2 = blob + 4 + *a * 2;
            else
                *p2 = 0;
            return;
        }
        sub_00126174(0, 0, 0);
        *a = 0;
        *b = 0;
        *c = 0;
        *p1 = 0;
        *p2 = 0;
        return;
    }
    *a = 0;
    *b = 0;
    *c = 0;
    *p1 = 0;
    *p2 = 0;
}