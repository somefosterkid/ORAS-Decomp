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

extern "C" u32 sub_DllNumberInput_00000B48(Unk_DllNumberInput_Window *window) {
    Unk_DllNumberInput_Record *record;
    record = window->m_holder5C->m_record;
    record->m_flag8 = 1;
    if (record->m_target4 != 0) {
        sub_DllNumberInput_00000248(record->m_target4);
        sub_DllNumberInput_00000250(record->m_target4);
        sub_DllNumberInput_00000258(record->m_target4);
        sub_DllNumberInput_00000260(record->m_target4);
        sub_DllNumberInput_00000268(record->m_target4);
        if (record->m_target4 != 0) {
            record->m_target4->Release();
        }
        record->m_target4 = 0;
    }
    if (record->m_flag9 == 1) {
        sub_DllNumberInput_00000270();
        sub_DllNumberInput_00000278(record->m_param0);
    }
    if (window->m_holder5C->m_record != 0) {
        delete window->m_holder5C->m_record;
    }
    Unk_NI_Sub *sub = window->m_holder5C->m_4;
    if (sub != 0) {
        if (sub->m_14 != 0) {
            sub->m_14->Release();
        }
        if (sub->m_18 != 0) {
            operator delete(sub_DllNumberInput_00000288(sub->m_18));
        }
        delete sub;
    }
    delete window->m_holder5C;
    window->m_holder5C = 0;
    sub_DllNumberInput_00000290(&window->m_heap60);
    return 1;
}
