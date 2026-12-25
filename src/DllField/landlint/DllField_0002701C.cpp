//! DllField:0x0002701C sub_DllField_0002701C
#include "types.h"
#include "DllField/Unk_DllField_Proc_0002701C.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/sub_DllField_00089948.h"
#include "DllField/sub_DllField_00001790.h"
#include "DllField/sub_DllField_00000558.h"
extern "C" s32 sub_DllField_0002701C(Unk_DllField_Proc_0002701C *proc) {
    CroSceneOwner *owner;
    CroSceneOwner *owner2;
    CroSceneOwner *croSceneOwner;
    Unk_DllField_Source_000934F4 *source;
    Unk_DllField_PcResult_0002701C *pcResult;
    Unk_DllField_PcResult_0002701C *pcResult2;
    s32 value;
    s32 value2;
    s32 value3;
    switch (proc->m_10) {
        case 0:
        owner = proc->m_0;
        if (owner != 0) {
        source = sub_DllField_00000570(owner);
        if (source != 0) {
        value = source->vf6();
        value3 = value;
        if (!(value != 2)) {
            Unk_DllField_Source_000934F4 * source2 = source;  // needed for the match
            switch (source2->m_80) {
                case 1:
                value3 = 1;
                break;
                case 3:
                value3 = 3;
                break;
                case 4:
                value3 = 4;
                break;
                case 5:
                value3 = 5;
                break;
                case 6:
                value3 = 6;
                break;
                case 7:
                value3 = 7;
                break;
                case 0:
                value3 = 8;
                break;
                case 8:
                value3 = 9;
                break;
            }
            pcResult = proc->m_4->m_60->m_1c->m_1e4;
            pcResult2 = pcResult;
            pcResult2->m_14 = source2->m_9d;
            pcResult2->m_15 = sub_DllField_00089948(source2);
        }
        proc->m_4->m_60->m_1c->m_1e4->m_0 = value3;
        {  // needed for the match
            s8 *at_1 = &source->m_20;
            *at_1 = 1;
        }
}
        }
        proc->m_10 = proc->m_10 + 1;
        case 1:
        owner2 = proc->m_0;
        if (owner2 == 0) break;
        value2 = sub_DllField_00001790(owner2);
        if (!(value2 == 2)) {
            if (value2 == 3) {
                proc->m_14 = 0;
            }
        } else {
            proc->m_14 = 0;
        }
        if (!(sub_DllField_00000570(proc->m_0) != 0)) {
            croSceneOwner = proc->m_0;
            if (!(croSceneOwner == 0)) {
                delete croSceneOwner;
            }
            proc->m_0 = 0;
            sub_DllField_00000558(proc->m_c);
            proc->m_10 = proc->m_10 + 1;
            proc->m_c = 0;
        }
        default:
        if (!(proc->m_0 == 0)) {
            return 0;
        }
        break;
    }
    return 1;
}
