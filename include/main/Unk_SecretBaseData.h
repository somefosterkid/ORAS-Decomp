#ifndef INCLUDE_MAIN_UNK_SECRETBASEDATA_H
#define INCLUDE_MAIN_UNK_SECRETBASEDATA_H

#include "types.h"

// Guessed: the secret base record that sub_main_003CB3D4 validates.
struct Unk_SecretBaseGood {
    u16 m_id;
    u16 m_x;
    u16 m_y;
    u8 m_dir;
    u8 pad_7[5];
};

struct Unk_SecretBaseData {
    u16 m_0;
    u16 m_2;
    Unk_SecretBaseGood m_goods[28];
    u8 m_154;
    u8 m_155;
    u8 m_156;
    u8 m_157;
    u16 m_158;
    u16 m_15a[13];
    u8 pad_174[0x21a - 0x174];
    u16 m_21a[13];
    u16 m_234[17];
    u16 m_256[17];
    u16 m_278[17];
    u16 m_29a[17];
    u16 m_2bc[17];
    u16 m_2de[17];
    u8 m_300;
    u8 pad_301[3];
    u32 m_304;
    u32 m_308;
    u8 pad_30c[4];
    u32 m_310;
    u8 pad_314[4];
    u32 m_318;
    u32 m_31c;
    u8 m_320;
    u8 m_321;
    u8 pad_322[6];
    u8 m_328;
    u8 m_329[5];
};

#endif
