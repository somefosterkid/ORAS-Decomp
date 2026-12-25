// the calls the linker removed (include/RemovedCall.h): return-only, checked at each NOP by match.py removed_inline()
#include "RemovedCall.h"

//!removed _Z11sub_removedv
void sub_removed()
{
}
//!removed _Z11sub_removedi
void sub_removed(int)
{
}
//!removed _Z11sub_removedPKv
void sub_removed(const void *)
{
}
//!removed _Z11sub_removedPKvi
void sub_removed(const void *, int)
{
}
//!removed _Z11sub_removedPKvS0_
void sub_removed(const void *, const void *)
{
}
//!removed _Z11sub_removediii
void sub_removed(int, int, int)
{
}
//!removed _Z11sub_removedPKvS0_iS0_
void sub_removed(const void *, const void *, int, const void *)
{
}
//!removed _Z14sub_removedReti
int sub_removedRet(int value)
{
    return value;
}
