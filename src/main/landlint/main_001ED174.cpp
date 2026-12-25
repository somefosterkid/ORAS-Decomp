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

extern "C" s32 sub_main_001ED174(Unk_main_struct_001EC7D4 *object, Unk_main_Heap *heap) {
    Unk_main_struct_001EC7D4 *object2 = object;  // needed for the match
    void *to;
    s32 value;
    Unk_main_Heap *heap2;
    s32 result;
    Unk_main_ExtArc *extArc;
    Unk_main_ExtArc *unused;
    heap2 = heap;
    result = 1;
    if (heap2 == 0) {
        heap2 = object->m_0;
    }
    to = sub_0012BAFC(heap2, 0x2E60);
    sub_main_00300CDC(to, object->m_8, 0x2E60);
    extArc = sub_main_0010E090(object->m_4);
    if (sub_main_001EA3C8(extArc, 0, 0x64) != 0) {
        value = sub_main_001EC9A0(object, sub_main_001EAB1C(extArc, 0, 0x64, object->m_8, 0x2E60), 0);
        if (value == 0) {
            object->m_c = 1;
        } else if (value == 6) {
            result = 0;
            unused = sub_main_0010E090(object->m_4);
            {  // needed for the match
                int k0 = 0;
                sub_main_001EA688(unused, unused->m_10, k0, 0x64);
            }
            unused->m_0E = sub_main_0036BD6C(unused->m_00, unused->m_10);
            if (sub_main_00117FF0(unused->m_0E) != 0) {
                unused->m_00->GetM468();
            }
            sub_main_001EC9A0(object, unused->m_0E, 0);
        }
    }
    sub_main_00300CDC(object->m_8, to, 0x2E60);
    object2->m_10 = -1;
    sub_main_00139DA4(to);
    return result;
}
