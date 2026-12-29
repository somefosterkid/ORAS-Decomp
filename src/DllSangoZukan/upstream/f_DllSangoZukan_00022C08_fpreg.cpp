//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_00022C08.cpp
// file: src/main/unsorted/_ZN3app11sango_zukan9ZukanInfoC1ERKNS1_5ParamE__DllSangoZukan_0x00022C08.cpp
#include "types.h"
#include "DllSangoZukan/upstream/f_DllSangoZukan_00022C08_classes.h"

//! DllSangoZukan:0x00022C08 _ZN3app11sango_zukan9ZukanInfoC1ERKNS1_5ParamE
void f_DllSangoZukan_00011C60(void* cursor, void* choice);
namespace app {
namespace sango_zukan {
inline void ZukanInfo::ResetA() {
 unk_2c = 0;
 unk_30 = 0;
 unk_34 = 0;
 unk_38 = 0;
 unk_3c = 0;
 unk_40 = 0;
 unk_44 = 0;
 unk_48 = 0;
    unk_136 = 0;
    unk_134 = 0x12;
}

inline void ZukanInfo::ResetB() {
    unk_135 = 0x12;
    unk_138 = 0;
    unk_5ec = 0;
    unk_5ee = 0;
    unk_5f0 = 0;
    unk_60e = 0;
    unk_610 = 0;
    unk_620 = 0;
    unk_624 = 0;
    unk_628 = 0;
    unk_62c = 0;
    unk_630 = 0;
    unk_634 = 0;
    unk_638 = 0;
    unk_63c = 0;
    unk_640 = 0;
    unk_644 = 0;
    unk_648 = 0;
    unk_64c = 0;
    unk_65c = 0;
    unk_660 = 0;
    unk_664 = 0;
    unk_668 = 0;
    unk_66c = 0;
    unk_66d = 0;
    unk_66e = 0;
    unk_670 = 0;
    unk_674 = 0;
    unk_678 = 0;
    unk_67c = 0;
    On(1);
group.unk_684 = 2; group.v[0] = 0; group.v[1] = 0; group.v[2] = 0;
    unk_694 = 0;
    unk_698 = 0;
    unk_69c = 0;
    unk_6a0 = 0;
    unk_6a4 = 0;
    unk_6a8 = 0;
    unk_6a9 = 0;
    unk_6aa = 0;
    unk_6ac = 0;
    unk_650 = 0;
    unk_654 = 0;
    unk_658 = 0;
}

ZukanInfo::ZukanInfo(const Param& param)
    : m_heap(param.heap), unk_c(param.unk_4), unk_10(param.unk_8), unk_14(param.unk_c), m_parts(param.parts),
      unk_1c(param.unk_14), unk_20(param.unk_18), unk_24(param.unk_1c), unk_28(param.unk_20) {
    ResetA();
    ResetB();
    unk_62c = new (m_heap) ZukanInfoGrpSetFuncTrifle();
    f_DllSangoZukan_00011C60(m_parts->choice, unk_62c);
    const Unk_Seen& seen = m_parts->seen[m_parts->now];
    unk_140 = seen.kind;
    unk_142 = seen.form;
    unk_143 = seen.sex;
    unk_144 = seen.rare != 0;
    unk_145 = 0;
    unk_148 = m_parts->unk_bf8;
    unk_13c = seen.other;
    unk_13e = 0;
    unk_138 = 1;
    unk_5ec = 0;
}

}
}
