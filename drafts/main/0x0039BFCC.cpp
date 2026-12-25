//! 0x0039BFCC sub_main_0039BFCC
#include "types.h"
#include "main/Unk_main_0039BFCC.h"

extern "C" const u8 data_0062B10C[];

static __forceinline Unk_main_0039BFCC_Target *Cast(Unk_main_0039BFCC_Target *object) {
    const nw::ut::RuntimeTypeInfo *type = reinterpret_cast<const nw::ut::RuntimeTypeInfo *>(data_0062B10C);
    
    if (object && object->GetRuntimeTypeInfo()->IsDerivedFrom(type)) {
        return object;
    }
    return 0;
}

extern "C" void sub_main_0039BFCC(Unk_main_0039BFCC *self, s32 enable) {
    for (Unk_main_0039BFCC_Target **it = self->m_84->m_begin, **end = self->m_84->m_end; it != end; ++it) {
        Unk_main_0039BFCC_Target *target = Cast(*it);
        if (target != 0) {
            target->m_1f6 = enable != 0 ? 1 : 0;
        }
    }
}
