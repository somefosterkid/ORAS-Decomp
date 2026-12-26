// g6t8229: the division of a sampled curve's direct mode (code at 0x003C9A80) as a header template: its caller 0x003C99E0
// ends in "bl 0x003C9D40; pop {.., pc}", which armcc gives only for a weak copy. Callers are built without automatic
// inlining (//@flags: noai / fpregNoai). Name guessed from its address.
#ifndef INCLUDE_UNK_CURVEDIVT_H
#define INCLUDE_UNK_CURVEDIVT_H

#include <math.h>
#include "types.h"
#include "Unk_Curve.h"
#include "gdata/main.h"

template <class T> T sub_003C9D40(u32 n, T k, T x);
template <class T> T sub_003C9D40(u32 n, T k, T x)
{
    if (fabsf(x) <= data_005A4310)
        return 0.0f;
    return x / ((T)n * k);
}

#endif
