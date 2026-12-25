//@flags: fpreg
//! DllField:0x00056C84 sub_DllField_00056C84
#include "types.h"
#include "DllField/FieldBatch6802.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/FieldSysChain.h"
#include "DllField/sub_DllField_000E5D98.h"
#include "DllField/sub_DllField_00002D18.h"

extern "C" s32 sub_DllField_00056C84(int unused_g6, FieldArgs56C84 *fieldArgs56C84) {
    FieldPass56C84 fieldPass56C84;
    f32 value;
    f32 value2;
    f32 value3;
    s32 value4;
    FieldMgr100 *fieldMgr100;
    value4 = fieldArgs56C84->m_8;
    value3 = fieldArgs56C84->m_c;
    value = (f32) fieldArgs56C84->m_4;
    value2 = value;
    fieldMgr100 = sub_DllField_000E5D98(sub_DllField_00001048()->m_sys0C->m_world48);
    fieldPass56C84.m_4 = value2;
    fieldPass56C84.m_0 = (s8) value4;
    fieldPass56C84.m_8 = value3;
    sub_DllField_00002D18(fieldMgr100->m_bc0, &fieldPass56C84);
    return 0;
}
