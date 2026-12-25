//@flags: fpreg
//! DllField:0x0005FB68 sub_DllField_0005FB68
#include "types.h"
#include "Unk_Time64.h"
#include "DllField/FieldStartTime.h"
extern "C" FieldStartTimeSys *sub_DllField_00001048(void);
extern "C" void sub_DllField_00000860(Unk_Time64 *);
extern "C" void sub_DllField_00000808(Unk_Time64 *);
extern "C" s64 sub_DllField_00000818(Unk_Time64 *);
extern "C" void sub_DllField_00000828(Unk_Time64 *);
static __forceinline s64 Min64(s64 a, s64 b) { return a > b ? b : a; }
extern "C" u32 sub_DllField_0005FB68(void)
{
    FieldStartTimeSys *sys = sub_DllField_00001048();
    Unk_Time64 t;
    sub_DllField_00000860(&t);
    sub_DllField_00000808(&t);
    s64 now = sub_DllField_00000818(&t);
    s64 start = sys->m_1C->m_20;
    s64 d = now - start;
    u32 r = Min64(d, 60000);
    sub_DllField_00000828(&t);
    return r;
}
