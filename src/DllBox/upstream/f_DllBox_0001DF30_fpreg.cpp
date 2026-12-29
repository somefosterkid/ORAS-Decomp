//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_0001DF30.cpp
#include "DllBox/upstream/f_DllBox_0001DF30.h"
//! DllBox:0x0001DF30 _ZN3app3box4ProcC1EP19Unk_DllBox_BoxParam
namespace app {
namespace box {
Proc::Proc(Unk_DllBox_BoxParam* param) {
    m_heap = f_DllBox_000005E0(f_DllBox_000005D8(0x16), 0xF2, 0x1000, 0, 0);
    f_DllBox_00000908(param->unk_4, m_heap);
    m_task = new (m_heap) Unk_DllBox_BoxTask_f_DllBox_0001DF30(m_heap, param);
}

}
}
