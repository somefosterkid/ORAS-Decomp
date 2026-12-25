//! DllField:0x0007C0D8 sub_DllField_0007C0D8
#include "types.h"
#include "DllField/Unk_DllField_this_00075638.h"
#include "proto/sub_DllField_00000BD0.h"

extern "C" s32 sub_DllField_0007C0D8(Unk_DllField_this_00075638 *self) {
    if (self->m_C == 0) return 0;
    if (sub_DllField_00000BD0(self->m_C) == 0) return 0;
    switch (self->m_24) {
    case 4: case 13: case 14: case 15: case 16: case 17: case 18: case 19:
        if (self->m_18 == 0x12 || self->m_18 == 0xA) return 1;
        switch ((s32)self->m_14) {
        case 1: case 4: case 5: case 9: case 10: case 11: case 15:
            return 2;
        }
        return 0;
    case 12:
        if (self->m_18 == 0x12) return 1;
        switch ((s32)self->m_14) {
        case 1: case 4: case 5: case 9: case 10: case 11: case 15:
            return 2;
        }
        return 0;
    case 0: case 1: case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
        switch ((s32)self->m_14) {
        case 1: case 4: case 5: case 9: case 10: case 11: case 15:
            return 2;
        }
        return 0;
    }
    return 0;
}
