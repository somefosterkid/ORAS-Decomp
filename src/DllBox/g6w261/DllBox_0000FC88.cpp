//@flags: fpreg
#include "types.h"
#include "DllBox/Unk_DllBoxTriple.h"

extern "C" void sub_DllBox_000001F8(u32, u32, u32);
extern "C" Unk_DllBoxTriple sub_DllBox_00000390(u32, u32, u32);
extern Unk_DllBoxIdPair data_DllBox_00020498[];
extern Unk_DllBoxIdPair data_DllBox_000203A8[];
extern Unk_DllBoxIdPair data_DllBox_000204C8[];

//! DllBox:0x0000FC88 sub_DllBox_0000FC88
extern "C" u32 sub_DllBox_0000FC88(Unk_DllBoxBase *a0, u32 id, Unk_DllBoxTriple *out, u32 flag)
{
    if (id == 0xFFFFFFFD) {
        sub_DllBox_000001F8(0, 0, 0);
        return 0;
    }
    if (id == 0xFFFFFFFE) {
        *out = sub_DllBox_00000390(a0->m_04, 2, 0x120);
        return 1;
    }
    if (id == 0xFFFFFFFF) {
        *out = sub_DllBox_00000390(a0->m_04, 2, 0x11F);
        return 1;
    }
    if (id >= 0x1E) {
        u32 i = 0;
        do {
            if (data_DllBox_00020498[i].m_04 == id) {
                *out = sub_DllBox_00000390(a0->m_04, 2, data_DllBox_00020498[i].m_00);
                return 1;
            }
            i++;
        } while (i < 6);
    } else {
        Unk_DllBoxIdPair *tbl;
        u32 n;
        if (flag == 0) {
            tbl = data_DllBox_000203A8;
            n = 0x1E;
        } else {
            tbl = data_DllBox_000204C8;
            n = 6;
        }
        u32 i = 0;
        do {
            if (tbl[i].m_04 == id) {
                *out = sub_DllBox_00000390(a0->m_04, 2, tbl[i].m_00);
                return 1;
            }
            i++;
        } while (i < n);
    }
    return 0;
}
