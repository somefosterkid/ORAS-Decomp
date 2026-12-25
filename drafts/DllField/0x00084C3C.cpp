//@flags: fpreg
//! DllField:0x00084C3C sub_DllField_00084C3C
#include "types.h"
#include "DllField/Unk_DllField_CellTable.h"
extern "C" s32 sub_DllField_00001120(void *);
extern "C" s32 sub_DllField_00001DE0(void *);
extern "C" Unk_DllField_CellOwner *sub_DllField_00037080(Unk_DllField_CellTable *, s32, s32, s32);
extern "C" void sub_DllField_00084930(Unk_DllField_CellTable *, s32, s32, s32);

//! DllField:0x00084C3C sub_DllField_00084C3C
extern "C" void sub_DllField_00084C3C(Unk_DllField_CellTable *o, s32 x, s32 y, s32 v, s32 col, s32 row, s32 *out)
{
    Unk_DllField_CellOwner *p = sub_DllField_00037080(o, x, y, v);
    if (p != 0) {
        p->m_178 = 0;
        return;
    }
    s32 id;
    if (col != -1) {
        id = y * o->m_38 + col;
    } else if (row != -1) {
        id = row * o->m_38 + x;
    } else {
        goto tail;
    }
    if (id != -1) {
        u32 n = o->m_30;
        u32 i;
        for (i = 0; i < (o->m_30); i++) {
            if (o->m_78[i].m_0 == id && o->m_78[i].m_4 != 0) {
                if (sub_DllField_00001120(o->m_78[i].m_4) == 0) {
                    goto store;
                }
                if (sub_DllField_00001DE0(o->m_78[i].m_4) == 4) {
                    goto tail;
                }
                goto store;
            }
        }
        i = n;
    store:
        if ((s32)i < o->m_30) {
            out[i] = v;
        }
    }
tail:
    sub_DllField_00084930(o, x, y, v);
}
