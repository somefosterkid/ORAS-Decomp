//! DllContest:0x00004464 sub_DllContest_00004464
// fuzzy twin of 0x00463430 sub_00463430 (tools/g6/fuzzytwin.py, similarity 0.456)
#include "types.h"

void sub_00463474(void *obj, u32 idx);

void sub_DllContest_00004464(void *obj)
{
    sub_00463474(obj, 0);
    sub_00463474(obj, 1);
    sub_00463474(obj, 2);
    sub_00463474(obj, 3);
    sub_00463474(obj, 4);
}