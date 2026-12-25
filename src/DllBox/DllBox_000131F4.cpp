//@flags: fpreg
//! DllBox:0x000131F4 sub_DllBox_000131F4
#include "types.h"
#include "DllBox/Unk_DllBoxTriple.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/Unk_DllBox_0001BBAC.h"
#include "gdata/DllBox/DllBox_Unk_DllBoxTriple.h"
extern "C" u32 sub_DllBox_000131F4(Unk_DllBox_struct_0000CE78 *self, s32 a1, s32 a2, s32 a3) {
    const Unk_DllBoxIdPair *tbl;
    u32 n;
    if (a3 == 0) {
        tbl = data_DllBox_000203A8;
        n = 30;
    } else {
        tbl = data_DllBox_000204C8;
        n = 6;
    }
    for (u32 i = 0; i < n; i++) {
        if (sub_DllBox_000003E0(self->m_4, 2, tbl[i].m_00, a1, a2, 1)) return tbl[i].m_04;
    }
    for (u32 i = 0; i < 6; i++) {
        if (sub_DllBox_000003E0(self->m_4, 2, data_DllBox_00020498[i].m_00, a1, a2, 1)) return data_DllBox_00020498[i].m_04;
    }
    return 0xFF;
}
