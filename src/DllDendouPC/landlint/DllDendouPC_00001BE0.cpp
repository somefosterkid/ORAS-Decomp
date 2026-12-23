//! DllDendouPC:0x00001BE0 sub_DllDendouPC_00001BE0
#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "DllDendouPC/sub_DllDendouPC_00000198.h"
#include "DllDendouPC/sub_DllDendouPC_00000268.h"
#include "DllDendouPC/sub_DllDendouPC_00000270.h"
extern "C" s32 sub_DllDendouPC_000002F0(void *, int, int, int, int);
extern "C" s32 sub_DllDendouPC_00000330(void *, int, int, int);





extern "C" void sub_DllDendouPC_00001BE0(Unk_DllDendouPC_struct_0000128C *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = arg0->m_4;
    if (arg1 == 0) {
        sub_DllDendouPC_00000198(temp_r0, 1, 0x62, 0);
        sub_DllDendouPC_00000198(arg0->m_4, 1, 0x15, 0);
        sub_DllDendouPC_000002F0(arg0->m_4, 1, 0x17, 0, 0);
    } else {
        sub_DllDendouPC_00000198(temp_r0, 1, 0x15, 1);
        sub_DllDendouPC_00000268(arg0->m_4, 0, arg1, 4, 0, 1);
        sub_DllDendouPC_00000270(arg0->m_4, 1, 0x15, 1, 0);
        sub_DllDendouPC_00000330(arg0->m_4, 1, 0x17, 2);
    }
    sub_DllDendouPC_00000198(arg0->m_4, 1, 0x17, 1);
    return;
}
