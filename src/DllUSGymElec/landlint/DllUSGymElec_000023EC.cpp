//! DllUSGymElec:0x000023EC sub_DllUSGymElec_000023EC
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "DllUSGymElec/sub_DllUSGymElec_00000244.h"
extern "C" void sub_DllUSGymElec_000023EC(Unk_DllUSGymElec_vtable_00005198 *object, s32 index) {
    s32 value;
    u32 value2;
    Unk_DllUSGymElec_Ctx *ctx;

    value2 = index - 0x1E;
    value = -1;
    switch (value2) {
    case 0:
    case 4:
        value = 2;
        break;
    case 1:
    case 5:
        value = 0;
        break;
    case 2:
    case 6:
    case 8:
        value = 6;
        break;
    case 3:
    case 7:
    case 9:
        value = 0xA;
        break;
    }
    if (value != -1) {
            ctx = object->m_8;
            sub_DllUSGymElec_00000244(object->m_c, ctx->m_2c, ctx->m_24, value, &object->m_18.m_part[index], 0, 0);
        }
}
