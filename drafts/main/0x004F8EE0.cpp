//! 0x004F8EE0 sub_main_004F8EE0
#include "types.h"
extern "C" int sub_main_00133150(void *a0);
extern "C" void sub_main_00303F80(void *a0, void *a1, void *a2);
extern s32 data_00617104;
extern s32 sub_main_00100000;
extern s32 sub_main_001FBD1C;
extern s32 data_0059F0BC[];
extern s32 data_0066E318;
static inline void Set(s32 &d, const s32 &v) { d = v; }
static inline s32 *Init(s32 *p) { *p = 0; sub_main_00133150(p); return p; }
extern "C" void sub_main_004F8EE0(void) {
    Set(data_00617104, data_0059F0BC[1]);
    s32 *p = Init(&data_0066E318);
    sub_main_00303F80(p, &sub_main_001FBD1C, &sub_main_00100000);
}
