//@flags: fpreg
//! DllField:0x0005D830 sub_DllField_0005D830
#include "types.h"
#include "DllField/sub_DllField_00000C20.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48_60.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_001076BC.h"
struct Unk_main_Heap;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" Unk_main_Heap *sub_DllField_00000C18(void* a0);

extern "C" s32 sub_DllField_00000C28(void* a0, void* a1);
extern "C" s32 sub_DllField_0002A870(u8 *, u8 *, int);






extern s32 data_DllField_001076BC;

//! DllField:0x0005D830 sub_DllField_0005D830
extern "C" s32 sub_DllField_0005D830(void) {
    void *temp_r6;
    Unk_DllField_EffectSys48Holder_48 *temp_r5;
    u8 *var_r0;

    temp_r5 = ((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_sys48;
    temp_r6 = temp_r5->m_60->m_18;
    var_r0 = (__typeof__(var_r0))(void*)new ((Unk_main_Heap*)(sub_DllField_00000C18(temp_r6))) Unk_DllField_vtable_001076BC((void*)(sub_DllField_00000C18(temp_r6)));
    sub_DllField_00000C28(temp_r6, var_r0);
    u8* a_97 = var_r0;
    sub_DllField_0002A870(a_97, (u8 *)temp_r5, 1);
    return 0;
}
