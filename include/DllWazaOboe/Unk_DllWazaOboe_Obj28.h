#ifndef DLLWAZAOBOE_UNK_DLLWAZAOBOE_OBJ28_H
#define DLLWAZAOBOE_UNK_DLLWAZAOBOE_OBJ28_H
#include "types.h"
#include "Vec3.h"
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

// Setup record passed to slot 12 of the object at +0x28. Names are guesses.
struct Unk_DllWazaOboe_Obj28Setup {
    u8 m_0;
    Vec3 m_4;
    Vec3 m_10;
    Vec3 m_1c;
    f32 m_28;
    Vec3 m_2c;
    f32 m_38;
    u8 m_3c;
    Vec3 m_40;
    f32 m_4c;
    f32 m_50;
    f32 m_54;
    f32 m_58;
    u8 m_5c;
    u32 m_60;
    u32 m_64;
    u32 m_68;
    u32 m_6c;
    u32 m_70;
    u32 m_74;
};

class Unk_DllWazaOboe_Obj28 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30(u32 a, Unk_DllWazaOboe_Obj28Setup *setup);
};
#endif
