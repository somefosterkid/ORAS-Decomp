//! DllField:0x0002AFB4 sub_DllField_0002AFB4
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107728.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_vtable_00107728_30.h"

extern "C" s32 sub_DllField_00001888(void);
extern "C" s32 sub_DllField_00001890(void *);
extern "C" s32 sub_DllField_00001A10(void *);
#include "DllField/sub_DllField_0008C078.h"
extern "C" s32 sub_DllField_0008F710(FieldMgr164 *);





extern "C" s32 sub_DllField_0002AFB4(Unk_DllField_vtable_00107728 *arg0) {
    void *temp_r5 = arg0->m_18->m_1a0;
    Unk_DllField_vtable_00107728_30 *ptr0 = arg0->m_30;
    sub_DllField_0008C078(ptr0->m_48);
    sub_DllField_00001888();
    sub_DllField_00001890(arg0->m_34);
    sub_DllField_00001A10(temp_r5);
    sub_DllField_0008F710(arg0->m_18->m_164);
    return 1;
}
