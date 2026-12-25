// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLNUMBERINPUT_THIS_00001678_H
#define INCLUDE_UNK_DLLNUMBERINPUT_THIS_00001678_H

#include "types.h"
#include "DllNumberInput/NumberInputSrc.h"

extern "C" u32 sub_DllNumberInput_00000218(u32 a, u32 b);

// module DllNumberInput; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   00001678 00001774
class Unk_DllNumberInput_this_00001678 {
public:
    Unk_DllNumberInput_this_00001678(u32 arg1, NumberInputSrc *src, s32 flag, s32 arg4);  // 00001774
    static void *operator new(u32 size, u32 heap) throw() {
        return reinterpret_cast<void *>(sub_DllNumberInput_00000218(size, heap));
    }
    u32 m_0;  // 2 fn
    u32 m_4;  // 1 fn
    u32 m_8;  // 1 fn
    u32 m_C;  // 1 fn
    u32 m_10;  // 1 fn
    u32 m_14;  // 1 fn
    u32 m_18;  // 1 fn
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation size unknown
#endif
