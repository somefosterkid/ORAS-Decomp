#ifndef INCLUDE_DLLSANGOSTAFFROLL_UPSTREAM_F_DLLSANGOSTAFFROLL_000053A4_CLASSES_H
#define INCLUDE_DLLSANGOSTAFFROLL_UPSTREAM_F_DLLSANGOSTAFFROLL_000053A4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSangoStaffroll_000053A4.cpp; names are guesses
#include "types.h"

class t_DllSangoStaffroll_00000708 {
public:
    t_DllSangoStaffroll_00000708();
    virtual ~t_DllSangoStaffroll_00000708();
    u8 unk_4[0x1C];
};

class t_DllSangoStaffroll_00006658 : public t_DllSangoStaffroll_00000708 {
public:
    t_DllSangoStaffroll_00006658(void* param);
    virtual ~t_DllSangoStaffroll_00006658();
    void* m_param;
    u32 a, b, c, d, e;
};


#endif
