//@flags: fpreg
//! 0x003FFA60 sub_main_003FFA60
#include "types.h"
#include "main/sub_main_0011FBB8.h"
#include "proto/sub_main_003DC28C.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_main_003FFA60(u8 *self) {
    u8 *table = M2C_FIELD(self, u8 **, 0x20);
    s32 work = *M2C_FIELD(M2C_FIELD(self, u8 **, 0xC), s32 **, 0x1C) + 0x13140;
    for (u32 i = 0; i < 8U; i++) {
        u8 *e = table + i * 8;
        const s32 &id = s32(M2C_FIELD(e, s32 *, 0));
        u16 key = M2C_FIELD(e, u16 *, 4);
        u16 val = M2C_FIELD(e, u16 *, 6);
        if (id != 0x7D0 && *sub_main_0011FBB8(work, key) == val) {
            if (id == 0x7D0) {
                return 0;
            }
            sub_main_003DC28C(M2C_FIELD(self, s32 *, 0xC), id, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    return 0;
}
