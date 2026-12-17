//! DllWazaOmoidashi:0x00000D40 sub_DllWazaOmoidashi_00000D40
#include "types.h"
#include "MathTypes.h"
#include "proto/sub_DllWazaOmoidashi_00000238.h"
#include "proto/sub_DllWazaOmoidashi_00000240.h"
#include "proto/sub_DllWazaOmoidashi_00000248.h"
#include "proto/sub_DllWazaOmoidashi_00000250.h"

// A sequence step: state 0 sets colour (0, 0, 0, 1) on target 2 and starts a fade of 8 frames,
// state 1 waits for it, state 2 reports done. Names are guesses; returns 1 when finished.
extern "C" u32 sub_DllWazaOmoidashi_00000D40(void* self, s32* seq)
{
    switch (*seq) {
    case 0: {
        Vec4 c;
        c.x = 0.0f;
        c.y = 0.0f;
        c.z = 0.0f;
        c.w = 1.0f;
        sub_DllWazaOmoidashi_00000240(2, &c);
        sub_DllWazaOmoidashi_00000248(2, 8);
        *seq = 1;
        break;
    }
    case 1:
        if (sub_DllWazaOmoidashi_00000250() != 0) *seq = 2;
        break;
    default:
        sub_DllWazaOmoidashi_00000238(0, 0, 0);
        // fall through
    case 2:
        return 1;
    }
    return 0;
}
