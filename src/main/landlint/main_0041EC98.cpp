//! 0x0041EC98 sub_main_0041EC98
#include "types.h"
#include "main/Unk_data_0057D654.h"
#include "Unk_GroupLists_004416FC.h"
static __forceinline u16 Value(u32 id, u32 index, s32 kind, s32 useAlt)
{
    const Unk_main_IconEntry_0057D654 &e = data_0057D654[id];
    if (useAlt != 0 && e.m_8 != 0) {
        if (e.m_c != 0) {
            if (index >= e.m_c) {
                return e.m_8[0];
            }
            return e.m_8[index];
        }
        if (kind == 1) {
            return e.m_8[1];
        }
        return e.m_8[0];
    }
    if (index < e.m_c) {
        return e.m_4[index];
    }
    if (kind == 1) {
        return e.m_2;
    }
    return e.m_0;
}
extern "C" u16 sub_main_0041EC98(u32 id, u32 index, s32 kind, s32 flag, s32 check, s32 useAlt)
{
    if (check != 0) {
        sub_00126174(0, 0, 0);
    }
    if (id == 0x2D2 || id == 0x2D3) {
        return 0x3CD;
    }
    if (id >= 0x2D2) {
        sub_00126174(0, 0, 0);
        id = 0;
    }
    if (flag != 0) {
        return 0x3CD;
    }
    return Value(id, index, kind, useAlt);
}
