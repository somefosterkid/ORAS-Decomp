//! DllField:0x000E5DD0 sub_DllField_000E5DD0
#include "types.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/Unk_DllField_000E5DD0.h"
#include "DllField/sub_DllField_0007DB2C.h"

extern "C" void sub_DllField_000E5DD0(Unk_DllField_000E5DD0_Self *arg0, void *arg1, s32 arg2) {
    Unk_DllField_000E5DD0_Pair sp4;
    sp4 = data_DllField_000F1000.m_18;
    sp4.m_0 = arg0->m_f0;
    sub_DllField_0007DB2C(arg0->m_10c, &sp4, arg0->m_140, arg1, arg2);
}
