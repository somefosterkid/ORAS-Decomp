#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00034B24_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00034B24_H
#include "types.h"
#include "DllField/Unk_DllField_ElemArray1768.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Goods.h"
#include "main/Unk_003A7FE0.h"

// three floats passed by value; assignment loads all members before storing
struct Unk_DllField_00034B24_Pos {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllField_00034B24_Pos &operator=(const Unk_DllField_00034B24_Pos &o) {
        f32 a = o.x;
        f32 b = o.y;
        f32 c = o.z;
        x = a;
        y = b;
        z = c;
        return *this;
    }
};

struct Unk_DllField_00034B24_Params {
    u8 pad_0[0x24];
    u16 m_24[2];
    u8 pad_28[8];
    u8 m_30;
};

// one record of the table at DllField 0x000F30D4 (12 bytes)
struct Unk_DllField_00034B24_Entry {
    s8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 pad_4[8];
};

struct Unk_DllField_00034B24_Work {
    s32 m_0;
    u32 m_4[2];
    u32 m_c;
    u32 m_10[2];
    Unk_main_vtable_005DDA20 **m_18;  // arrays of 0x4c-byte elements (0x00085C50 tears them down)
    s32 *m_1c;
    u32 m_20;
    Unk_main_vtable_005DDA20 *m_24[2];
    Unk_003A7FE0 m_2c;
};

extern Unk_DllField_00034B24_Entry data_DllField_000F30D4[];
extern "C" void sub_DllField_000002D8(void *p);
extern "C" void sub_DllField_00000530(void *p);

#endif
