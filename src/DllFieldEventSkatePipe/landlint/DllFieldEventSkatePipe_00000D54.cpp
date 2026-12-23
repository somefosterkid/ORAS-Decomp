//! DllFieldEventSkatePipe:0x00000D54 sub_DllFieldEventSkatePipe_00000D54
#include "types.h"
#include "DllFieldEventSkatePipe/sub_DllFieldEventSkatePipe_00000190.h"
#include "DllFieldEventSkatePipe/Unk_DllFieldEventSkatePipe_vtable_00002164.h"
#include "DllField/Unk_DllField_vtable_00107728_18.h"
#include "DllField/Unk_DllField_vtable_00107728_18_10C.h"
#include "DllFieldEventSkatePipe/Unk_DllFieldEventSkatePipe_vtable_00002164.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" s32 sub_DllFieldEventSkatePipe_000001C0(s32, s32, s32 *, int);
extern "C" s32 sub_DllFieldEventSkatePipe_000001E8(s32, s32 *, s32 *);
extern "C" s32 sub_DllFieldEventSkatePipe_00000208(s32);




extern "C" void sub_DllFieldEventSkatePipe_00000D54(Unk_DllFieldEventSkatePipe_vtable_00002164 *arg0, s32 arg1) {
    s32 sp0[14];
    s32 sp38;

    {
        s32 ha = arg0->m_18->m_10c->m_7c;
        sub_DllFieldEventSkatePipe_00000190(sp0, ha, arg0->m_18->m_10c);
    }
    sub_DllFieldEventSkatePipe_000001C0((*(s32 *)&arg0->m_20), arg1, sp0, 1);
    sub_DllFieldEventSkatePipe_000001E8((*(s32 *)&arg0->m_20), sp0, &sp38);
    sub_DllFieldEventSkatePipe_00000208(sp38);
}
