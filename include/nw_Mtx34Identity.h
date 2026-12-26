// g6t8229: the shared identity matrix, a header template. The callers end in "bl 0x0017A428; pop {.., pc}", which armcc
// gives only for a weak copy. Callers are built without automatic inlining (//@flags: noai). Names guessed.
#ifndef INCLUDE_NW_MTX34IDENTITY_H
#define INCLUDE_NW_MTX34IDENTITY_H

#include "types.h"
#include "MathTypes.h"
#include "main/sub_main_003031FE.h"
#include "DllField/Unk_DllField_00039258.h"

extern "C" void sub_00126174(s32 *guard);

template <class M> const M *sub_0017A428();
template <class M> const M *sub_0017A428()
{
    if (!(data_0062F878 & 1) && sub_main_003031FE(&data_0062F878) != 0) {
        data_006AD54C.m[0][0] = 1.0f;
        data_006AD54C.m[0][1] = 0.0f;
        data_006AD54C.m[0][2] = 0.0f;
        data_006AD54C.m[0][3] = 0.0f;
        data_006AD54C.m[1][0] = 0.0f;
        data_006AD54C.m[1][1] = 1.0f;
        data_006AD54C.m[1][2] = 0.0f;
        data_006AD54C.m[1][3] = 0.0f;
        data_006AD54C.m[2][0] = 0.0f;
        data_006AD54C.m[2][1] = 0.0f;
        data_006AD54C.m[2][2] = 1.0f;
        data_006AD54C.m[2][3] = 0.0f;
        sub_00126174(&data_0062F878);
    }
    return &data_006AD54C;
}

#endif
