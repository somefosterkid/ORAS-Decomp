//! DllField:0x0004121C sub_DllField_0004121C
#include "types.h"
#include "DllField/Unk_DllField_struct_0004121C.h"
#include "DllField/Unk_DllField_struct_0004121C_10.h"
#include "DllField/sub_DllField_00001F78.h"
extern "C" s32 sub_DllField_0004121C(Unk_DllField_struct_0004121C *arg0) {
    Unk_DllField_struct_0004121C_10 *sub = (Unk_DllField_struct_0004121C_10 *)(&arg0->m_10);
    sub_DllField_00001F78(arg0->m_0, &sub->m_4);
    sub->m_0 = 0;
    s32 n = arg0->m_c;
    if (n + 1 >= 0) {
        arg0->m_c = n + 1;
    }
    return 1;
}
