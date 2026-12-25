//@flags: fpreg
//! 0x001ED174 sub_main_001ED174
#include "types.h"
#include "main/Unk_sub_003DEB6C.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "main/Unk_main_004949C0.h"
#include "proto/sub_main_001EA3C8.h"
#include "proto/sub_main_001EC9A0.h"
#include "proto/sub_main_001EAB1C.h"
#include "main/sub_main_001EA688.h"
#include "main/sub_main_0036BD6C.h"
#include "main/sub_main_00117FF0.h"
#include "Unk_main_0039DE78.h"
#include "main/Unk_main_struct_001EC7D4.h"

extern "C" s32 sub_main_001ED174(Unk_main_struct_001EC7D4 *arg0, Unk_main_Heap *arg1) {
    Unk_main_struct_001EC7D4 *arg0_s = arg0;
    void *temp_r0;
    s32 temp_r0_3;
    Unk_main_Heap *var_r0;
    s32 var_r6;
    Unk_main_ExtArc *temp_r0_2;
    Unk_main_ExtArc *temp_r0_4;
    var_r0 = arg1;
    var_r6 = 1;
    if (var_r0 == 0) {
        var_r0 = arg0->m_0;
    }
    temp_r0 = sub_0012BAFC(var_r0, 0x2E60);
    sub_main_00300CDC(temp_r0, arg0->m_8, 0x2E60);
    temp_r0_2 = sub_main_0010E090(arg0->m_4);
    if (sub_main_001EA3C8(temp_r0_2, 0, 0x64) != 0) {
        temp_r0_3 = sub_main_001EC9A0(arg0, sub_main_001EAB1C(temp_r0_2, 0, 0x64, arg0->m_8, 0x2E60), 0);
        if (temp_r0_3 == 0) {
            arg0->m_c = 1;
        } else if (temp_r0_3 == 6) {
            var_r6 = 0;
            temp_r0_4 = sub_main_0010E090(arg0->m_4);
            {
                int k0 = 0;
                int k1 = 0x64;
                sub_main_001EA688(temp_r0_4, temp_r0_4->m_10, k0, k1);
            }
            temp_r0_4->m_0E = sub_main_0036BD6C(temp_r0_4->m_00, temp_r0_4->m_10);
            if (sub_main_00117FF0(temp_r0_4->m_0E) != 0) {
                temp_r0_4->m_00->GetM468();
            }
            sub_main_001EC9A0(arg0, temp_r0_4->m_0E, 0);
        }
    }
    sub_main_00300CDC(arg0->m_8, temp_r0, 0x2E60);
    arg0_s->m_10 = -1;
    sub_main_00139DA4(temp_r0);
    return var_r6;
}
