//! DllKawaigari:0x00000DE8 sub_DllKawaigari_00000DE8
#include "types.h"
#include "cro/DllQuery.h"

extern "C" void sub_DllKawaigari_00000188(int, const char *);

extern "C" void sub_DllKawaigari_00000DE8(void)
{
    sub_DllKawaigari_00000188(0, DllQuery_TraceStr000);
}
