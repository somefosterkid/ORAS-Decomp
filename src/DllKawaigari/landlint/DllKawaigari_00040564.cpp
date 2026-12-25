//! DllKawaigari:0x00040564 sub_DllKawaigari_00040564
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "Unk_KawaigariEnv_28.h"
#include "main/Unk_main_FieldHolder.h"
#include "DllKawaigari/sub_DllKawaigari_00000A90.h"
#include "DllKawaigari/sub_DllKawaigari_00000A88.h"
#include "DllKawaigari/sub_DllKawaigari_000005B8.h"
#include "DllKawaigari/sub_DllKawaigari_00000BF8.h"

static inline void K(Unk_main_vtable_005DE8D4 *mon, Unk_main_FieldHolder *holder) { sub_DllKawaigari_00000BF8(0xA, 0, mon, holder->m_1c.m_00, 0, 0); }

extern "C" s32 sub_DllKawaigari_00040564(void) {
    Unk_KawaigariEnv_28 *env;
    Unk_ActorHandle **field;
    env = data_DllKawaigari_0010CD64.m_48->m_28;
    if (env != 0 && (field = &env->m_18) != 0 && *field != 0) {
        Unk_main_vtable_005DE8D4 *mon = sub_DllKawaigari_00000A90(*field, sub_DllKawaigari_00000A88(*field));
        K(mon, sub_DllKawaigari_000005B8());
    }
    return 1;
}
