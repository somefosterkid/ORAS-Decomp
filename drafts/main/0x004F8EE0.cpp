//! 0x004F8EE0 sub_main_004F8EE0
#include "types.h"
#include "main/sub_main_00133150.h"
#include "main/sub_main_00303F80.h"

extern s32 data_00617104;
extern s32 data_0059F0BC[];
extern s32 data_0066E318;
extern u8 data_001FBD1C[];
extern u8 data_00100000[];

static inline void Set(s32 &d, const s32 &v) { d = v; }
static inline s32 *Init(s32 *p) { *p = 0; sub_main_00133150(p); return p; }

extern "C" s32 sub_main_004F8EE0(void) {
    Set(data_00617104, data_0059F0BC[1]);
    s32 *p = Init(&data_0066E318);
    return sub_main_00303F80(p, data_001FBD1C, data_00100000);
}
