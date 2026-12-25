//@flags: O2
//! 0x00326EFC sub_main_00326EFC
#include "types.h"
#include <string.h>
#include "Unk_main_vtable_005DC048.h"
#include "main/sub_main_00326EFC.h"

extern "C" u32 sub_main_00326EFC(Unk_main_vtable_005DC048 *self, u16 *str, u32 pos, u32 len) {
    u16 end;
    u16 size;
    u32 count;
    u16 *dst;
    if (self->m_e0 != 0) {
        dst = self->m_d4;
        if (dst != 0) {
            size = self->m_f8;
            if (size != 0) {
                size = (size >> 1) - 1;
            }
            if (pos < (u32) size && (u32) self->m_fa >= pos) {
                if (len != 0 && (str == 0 || *str == 0)) {
                    return 0;
                }
                count = size - pos;
                count = len > count ? count : len;
                memcpy(dst + pos, str, count * 2);
                end = pos + count;
                self->m_fa = end;
                self->m_d4[end] = 0;
                self->m_fe |= 1;
                return (u16) count;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}
