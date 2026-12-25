#ifndef DLLSANGOSTAFFROLL_STAFFROLLARC_H
#define DLLSANGOSTAFFROLL_STAFFROLLARC_H

#include "types.h"

// The object at StaffrollName +0x60, deleted through slot 1 (built by code.bin 0x0011EAF4, 0x28 bytes).
class Unk_DllSangoStaffroll_Obj_00004780 {
public:
    virtual ~Unk_DllSangoStaffroll_Obj_00004780();
};

// The archive the lines are read from, on the stack (opened by code.bin 0x0011CA2C, closed by 0x0036F060).
struct Unk_DllSangoStaffroll_ArcLarge_00004780 {
    u8 unk_0[0x7c];
};

#endif
