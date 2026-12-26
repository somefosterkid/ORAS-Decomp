// landlint_glob: global data_DllWazaOboe_00009FC4, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_DLLWAZAOBOE_00009FC4_H
#define INCLUDE_UNK_DATA_DLLWAZAOBOE_00009FC4_H

#include "types.h"

struct Unk_data_DllWazaOboe_00009FC4 {
    u8 unk_0[0x4];
    s32 m_4;
    u8 unk_8[0x4];
    struct Unk_main_vtable_005DE400 *m_c;        // the picture archive of DllWazaOboe:0x000022C8
    s32 m_10;       // g6t967: read by DllWazaOboe:0x00004F84
    u8 unk_14[0x4];
    s32 m_18;       // g6t967: 0x00004F84 passes m_18/m_1c to import 0x488
    s32 m_1c;
};

#endif
