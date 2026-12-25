//! DllNumberInput:0x00000B48 sub_DllNumberInput_00000B48
#include "types.h"
#include "DllNumberInput/Unk_DllNumberInputVtable_00002570.h"
#include "G6T4610Objects.h"
#include "DllNumberInput/sub_DllNumberInput_00000248.h"
#include "DllNumberInput/sub_DllNumberInput_00000250.h"
#include "DllNumberInput/sub_DllNumberInput_00000258.h"
#include "DllNumberInput/sub_DllNumberInput_00000260.h"
#include "DllNumberInput/sub_DllNumberInput_00000268.h"
#include "DllNumberInput/sub_DllNumberInput_00000270.h"
#include "DllNumberInput/sub_DllNumberInput_00000278.h"
#include "DllNumberInput/sub_DllNumberInput_00000288.h"
#include "DllNumberInput/sub_DllNumberInput_00000290.h"

extern "C" u32 sub_DllNumberInput_00000B48(Unk_DllNumberInput_Window *param_1) {
    Unk_DllNumberInput_Record *puVar1;
    puVar1 = param_1->m_holder5C->m_record;
    puVar1->m_flag8 = 1;
    if (puVar1->m_target4 != 0) {
        sub_DllNumberInput_00000248(puVar1->m_target4);
        sub_DllNumberInput_00000250(puVar1->m_target4);
        sub_DllNumberInput_00000258(puVar1->m_target4);
        sub_DllNumberInput_00000260(puVar1->m_target4);
        sub_DllNumberInput_00000268(puVar1->m_target4);
        if (puVar1->m_target4 != 0) {
            puVar1->m_target4->Release();
        }
        puVar1->m_target4 = 0;
    }
    if (puVar1->m_flag9 == 1) {
        sub_DllNumberInput_00000270();
        sub_DllNumberInput_00000278(puVar1->m_param0);
    }
    if (param_1->m_holder5C->m_record != 0) {
        delete param_1->m_holder5C->m_record;
    }
    Unk_NI_Sub *iVar2 = param_1->m_holder5C->m_4;
    if (iVar2 != 0) {
        if (iVar2->m_14 != 0) {
            iVar2->m_14->Release();
        }
        if (iVar2->m_18 != 0) {
            operator delete(sub_DllNumberInput_00000288(iVar2->m_18));
        }
        delete iVar2;
    }
    delete param_1->m_holder5C;
    param_1->m_holder5C = 0;
    sub_DllNumberInput_00000290(&param_1->m_heap60);
    return 1;
}
