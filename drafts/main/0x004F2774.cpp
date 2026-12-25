//! 0x004F2774 sub_004F2774
// fuzzy twin of 0x00539828 sub_00539828 (tools/g6/fuzzytwin.py, similarity 0.900)
#include "types.h"
#include "proto/sub_0053A51C.h"
#include "proto/sub_0053A18C.h"
#include "proto/sub_00539A38.h"
#include "Unk_Forwarder.h"

// Default-argument forwarders: each calls a neighbouring overload with zeroes appended.
void sub_0053A3C8(int, int, int, int, int, int, int, int);
void sub_0053A51C(int, int, int, int, int, int, int, int);
void sub_00539BB8(int, int, int, int, int);
void sub_0053FD18(void *, u32 *, u32 *, int);

void sub_004F2774(int a, int b, int c, int d)
{
    a = a - 0x5C;
    sub_0053A51C(a, b, c, d, 0, 0, 0, 0);
}