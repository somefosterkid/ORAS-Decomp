//@flags: fpreg
//! DllBox:0x00012FC8 sub_DllBox_00012FC8
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "DllBox/Unk_DllBox_0001BBAC.h"

static inline const u32 *Table(u32 name)
{
    if (name == 7) {
        return data_DllBox_00020790;
    }
    if (name == 15) {
        return data_DllBox_000207B0;
    }
    if (name == 23) {
        return data_DllBox_000207F0;
    }
    return data_DllBox_00020850;
}

extern "C" u32 sub_DllBox_00012FC8(Unk_DllBoxUiCtx *ctx, u32 name, u16 tray, u16 slot)
{
    const u32 *table = Table(name);
    if (name == 0x1E) {
        name = 0x1F;
    }
    for (u32 i = 0; i < name + 1; i++) {
        if (sub_DllBox_000003E0(static_cast<Unk_DllBox_1BBAC_Obj *>(ctx->m_04), 2, table[i], tray, slot, 1) != 0) {
            return i == name ? 0xFF : i;
        }
    }
    return -1U;
}
