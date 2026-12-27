//@flags: fpreg
#include "types.h"
#include "proto/sub_DllBox_000001F8.h"
#include "DllBox/sub_DllBox_0000FC88.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxTriple.h"
#include "gdata/DllBox/DllBox_Unk_DllBoxTriple.h"

extern "C" Unk_DllBoxTriple sub_DllBox_00000390(void *, u32, u32);

//! DllBox:0x0000FC88 sub_DllBox_0000FC88
extern "C" u32 sub_DllBox_0000FC88(Unk_DllBoxUiCtx *a0, u32 id, Vec3 *pos, u32 flag)
{
    Unk_DllBoxTriple *out = reinterpret_cast<Unk_DllBoxTriple *>(pos);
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
