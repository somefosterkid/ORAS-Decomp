#ifndef DLLFIELD_UNK_DLLFIELD_POSPARAMS_H
#define DLLFIELD_UNK_DLLFIELD_POSPARAMS_H

#include "types.h"
#include "Vec3.h"

// g6t4859: the parameter cells of the script commands that take a position (DllField 00050EB0, 00051198)
struct Unk_DllField_PosParams {
    u32 m_cmd;
    Vec3 m_pos;
};

#endif
