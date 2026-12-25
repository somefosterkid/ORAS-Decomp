//! DllDendouPC:0x00002088 sub_DllDendouPC_00002088
#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C_8C.h"
#include "main/Unk_main_00470D4C.h"
#include "DllDendouPC/sub_DllDendouPC_00000338.h"
#include "DllDendouPC/sub_DllDendouPC_00000368.h"
#include "DllDendouPC/sub_DllDendouPC_00000370.h"
#include "DllDendouPC/sub_DllDendouPC_00000378.h"
#include "DllDendouPC/sub_DllDendouPC_00000380.h"
#include "DllDendouPC/sub_DllDendouPC_00000388.h"
#include "DllDendouPC/sub_DllDendouPC_00000390.h"
#include "DllDendouPC/sub_DllDendouPC_00000398.h"

extern "C" void sub_DllDendouPC_00002088(Unk_DllDendouPC_struct_0000128C *object) {
    Unk_Rec64Table *table;
    Unk_Rec64 *rec64;
    Unk_Rec64 *rec642;
    Unk_Rec64 *rec643;
    Unk_DllSangoIntro_Node *node;
    Unk_main_00470D4C *object2;
    Unk_DllDendouPC_struct_0000128C_8C *object3;

    if (object->m_c != 1) {
        sub_DllDendouPC_00000368(object->m_4, object->m_0, 1);
        object->m_90->vf9();
        sub_DllDendouPC_00000368(object->m_4, object->m_0, 0);
        object3 = object->m_8c;
        object2 = object3->m_24;
        if ((object2 != 0) && (object2->m_344 != 0)) {
            if (object3->m_29 != 0) {
                table = sub_DllDendouPC_00000370(object->m_0);
                rec643 = sub_DllDendouPC_00000380(table, sub_DllDendouPC_00000378(object->m_0, 0));
                rec64 = sub_DllDendouPC_00000380(table, sub_DllDendouPC_00000378(object->m_0, 2));
                rec642 = rec64;
                { Unk_DllSangoIntro_Node *rc = sub_DllDendouPC_00000338(object->m_8); node = rc; }
                sub_DllDendouPC_00000388(node, object->m_0, object->m_b8, 3, 1, 0);
                Unk_Rec64 *rec644 = rec642;  // needed for the match
                sub_DllDendouPC_00000390(node, object->m_0, object->m_b8, rec643, rec644, 3, 0);
                sub_DllDendouPC_00000398(node, object->m_0, object->m_b8, 0);
            }
        }
    }
}
