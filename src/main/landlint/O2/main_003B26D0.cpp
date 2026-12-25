//@flags: O2
//! 0x003B26D0 sub_main_003B26D0
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/sub_main_003B26D0.h"
#include "main/sub_main_003B3470.h"
#include "main/sub_main_003B3758.h"

static inline void a_(Unk_main_vtable_005DE8D4 *o, Unk_main_vtable_005DE8D4_Record *d) { sub_main_003B3470(o->m_c, d); }

extern Unk_main_vtable_005DE8D4_Record data_00687A00;

extern "C" void sub_main_003B26D0(Unk_main_vtable_005DE8D4 *dst, Unk_main_vtable_005DE8D4 *src) {
    a_(src, &data_00687A00);
    sub_main_003B3758(dst->m_c, &data_00687A00);
}
