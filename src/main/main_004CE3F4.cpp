//@flags: fpreg
//! 0x004CE3F4 sub_main_004CE3F4
#include "types.h"
#include "main/Unk_main_0039BFCC.h"
#include "Unk_main_vtable_005DB604.h"
static __forceinline Unk_main_0039BFCC_Target *Cast(Unk_main_0039BFCC_Target *object) {
    const nw::ut::RuntimeTypeInfo *type = &data_0062B10C; // needed for the match
    if (object && object->GetRuntimeTypeInfo()->IsDerivedFrom(type)) {
        return object;
    }
    return 0;
}
extern "C" s8 sub_main_004CE3F4(Unk_main_0039BFCC *self) {
    s8 result = 0;
    Unk_main_0039BFCC_Target **it = self->m_84->m_begin;
    Unk_main_0039BFCC_Target **end = self->m_84->m_end;
    for (bool more = true; more && it != end; more ? (void)++it : (void)0)
        if ((more = false)) {} else
            for (Unk_main_0039BFCC_Target *object = *it; !more; more = true) {
                Unk_main_0039BFCC_Target *target = Cast(object);
                if (target != 0) {
                    result = (s8)target->m_1f6;
                    break;
                }
            }
    return result;
}
