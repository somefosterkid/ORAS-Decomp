#ifndef INCLUDE_MAIN_UNK_MAIN_SCANTABLES3E829C_H
#define INCLUDE_MAIN_UNK_MAIN_SCANTABLES3E829C_H

#include "types.h"
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)

struct Unk_Entry10 {
    u16 m_00;
    u16 m_02;
    u16 m_04;
    u8 pad_06[2];
    u16 m_08;
};

struct Unk_Pair4 {
    u16 m_00;
    u8 m_02;
    u8 pad_03;
};

extern const Unk_Entry10 data_005862E4[0x4E];
extern const Unk_Pair4 data_00586794[0x27];

#endif
