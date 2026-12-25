//! DllSubScreenTutorial:0x00000ED0 sub_DllSubScreenTutorial_00000ED0
#include "types.h"
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0.h"
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0.h"
struct Unk_DllSubScreenTutorial_vtable_000022B0_Poly;

extern "C" s32 sub_DllSubScreenTutorial_000002C0(u8 *);
extern "C" s32 sub_DllSubScreenTutorial_000002C8(Unk_DllSubScreenTutorial_vtable_000022B0_Poly *, int, s32);
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000D70.h"

extern "C" void sub_DllSubScreenTutorial_00000ED0(Unk_DllSubScreenTutorial_vtable_000022B0 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r0;

    sub_DllSubScreenTutorial_000002C0(((u8 *)arg0));
    var_r2 = 0;
    if ((s32) (*(s32 *)&arg0->m_8c) >= (s32) ((*(s32 *)&arg0->m_90) - 1)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (!(arg1_c & ~var_r0)) {
        var_r2 = 1;
    }
    sub_DllSubScreenTutorial_000002C8(arg0->m_78, 1, var_r2);
    var_r2_2 = 0;
    {
        bool first = (s32)(*(s32 *)&arg0->m_8c) <= 0;
        s32 prev = arg1_c - 1;
        if (prev | first) {
            var_r2_2 = 1;
        }
    }
    sub_DllSubScreenTutorial_000002C8(arg0->m_78, 0, var_r2_2);
    sub_DllSubScreenTutorial_00000D70(((u8 *)arg0), arg1_c);
}
