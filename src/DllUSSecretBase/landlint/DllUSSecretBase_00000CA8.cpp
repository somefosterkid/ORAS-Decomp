//! DllUSSecretBase:0x00000CA8 sub_DllUSSecretBase_00000CA8
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_struct_0000093C.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_struct_0000093C_1C.h"

extern "C" s32 sub_DllUSSecretBase_00000CA8(Unk_DllUSSecretBase_struct_0000093C *arg0, u32 arg1) {
    if (!((u32) arg0->m_140 > arg1)) {
        return 0;
    }
        return arg0->m_1c[arg1].m_0;
    return 0;
}
