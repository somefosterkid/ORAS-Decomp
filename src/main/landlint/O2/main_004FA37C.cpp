//@flags: O2
//! 0x004FA37C sub_main_004FA37C
#include "types.h"
#include "Unk_Result.h"
#include "Unk_data_00617280.h"
#include "main/sub_main_0016037C.h"
#include "main/sub_main_0019BE18.h"
#include "main/sub_main_00303D98.h"

extern Unk_data_00617280 data_00617280;
extern const char *data_005A3C60;
extern u8 sub_main_00100000;
extern "C" void sub_main_001FC424(Unk_data_00617280 *object);

static __forceinline s32 Open() {
    s32 h = 0;
    Unk_Result r = { sub_main_0019BE18(&h, data_005A3C60) };
    bool failed = r.IsFailure();
    if (failed) {
        sub_main_0016037C(r);
    }
    return h;
}

extern "C" void sub_main_004FA37C(void) {
    Unk_data_00617280 *p = &data_00617280;
    p->m_0 = 0;
    p->m_0 = Open();
    p->m_4 = 0;
    p->m_5 = 0;
    sub_main_00303D98(p, &sub_main_001FC424, &sub_main_00100000);
}
