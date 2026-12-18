// per-function layout of the object DllSangoZukan 0x00001FE8 works on (g6w423): fields at the offsets the code touches
#ifndef INCLUDE_UNK_SUB_DLLSANGOZUKAN_00001FE8_ARG0_H
#define INCLUDE_UNK_SUB_DLLSANGOZUKAN_00001FE8_ARG0_H

#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"

struct Unk_sub_DllSangoZukan_00001FE8_Arg0 {
    u8 pad_0[0x4];
    Unk_DllSangoZukan_vtable_00030AA8_Poly *m_4;  // slot 0x34 (vf13) gives the draw argument
    void *m_8;
    void *m_C;   // selected around the draw (import 0x230) when m_14 is set
    void *m_10;  // selected around the draw (import 0x238) when m_14 is set
    u8 m_14;
    void *m_18;
    void *m_1C;
};

#endif
