//! 0x001E87F8 sub_main_001E87F8
#include "types.h"
#include "main/Unk_main_Record_001E87F8.h"

extern "C" u32 sub_main_001E87F8(const Unk_main_Record_001E87F8* record, u32 field) {
    u32 ret = 0;
    switch (field) {
    case 0:
        ret = record->m_0[0];
        break;
    case 1:
        ret = record->m_0[1];
        break;
    case 2:
        ret = record->m_0[2];
        break;
    case 3:
        ret = record->m_0[3];
        break;
    case 4:
        ret = record->m_0[4];
        break;
    case 5:
        ret = record->m_0[5];
        break;
    case 6:
        ret = record->m_0[6];
        break;
    case 7:
        ret = record->m_0[7];
        break;
    case 8:
        ret = record->m_0[8];
        break;
    case 9:
        ret = record->m_0[9];
        break;
    case 0xd:
        ret = record->m_18A;
        break;
    case 0xe:
        ret = record->m_18C;
        break;
    case 0xf:
        ret = record->m_18D;
        break;
    case 0x11:
        ret = record->m_196;
        break;
    case 0x12:
        ret = record->m_197;
        break;
    case 0x13:
        ret = record->m_198;
        break;
    case 0x14:
        ret = record->m_199;
        break;
    case 0x15:
        ret = record->m_19A;
        break;
    case 0x16:
        ret = record->m_19B;
        break;
    case 0x19:
        ret = record->m_1A4;
        break;
    case 0x1a:
        ret = record->m_1A8;
        break;
    case 0x1b:
        ret = record->m_1AA;
        break;
    case 0x1c:
        ret = record->m_1AC;
        break;
    case 0x1f:
        ret = record->m_242;
        break;
    case 0x20:
        ret = record->m_243;
        break;
    case 0x21:
        ret = record->m_244;
        break;
    case 0x22:
        ret = record->m_245;
        break;
    case 0x23:
        ret = record->m_246;
        break;
    case 0x24:
        ret = record->m_248;
        break;
    case 0x25:
        ret = record->m_249;
        break;
    case 0x26:
        ret = record->m_24A;
        break;
    case 0x27:
        ret = record->m_24C;
        break;
    case 0x28:
        ret = record->m_24D;
        break;
    case 0x29:
        ret = record->m_250;
        break;
    case 0x2a:
        ret = record->m_25A;
        break;
    default:
        break;
    }
    return ret;
}
