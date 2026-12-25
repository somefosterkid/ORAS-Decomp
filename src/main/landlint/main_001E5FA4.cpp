//! 0x001E5FA4 sub_main_001E5FA4
#include "types.h"
#include "main/Unk_sub_main_001E6150.h"
#include "main/Unk_main_Step_001E5FA4.h"
#include "main/sub_main_00421684.h"
#include "main/sub_main_00139C3C.h"
#include "main/sub_main_0012C924.h"
#include "main/sub_main_00421664.h"
#include "main/sub_main_004391E8.h"
#include "main/sub_main_00421D74.h"
#include "main/sub_main_00438D88.h"
#include "proto/sub_main_0041B738.h"
#include "proto/sub_main_0012BA8C.h"
#include "proto/sub_main_003FE270.h"

extern "C" s32 sub_main_001E5FA4(Unk_main_Step_001E5FA4 *self) {
    s32 result = 0;
    Unk_sub_main_001E6150_Net *net = self->m_1c->GetB80();
    if ((sub_main_00139C3C(), sub_main_00421684()) != 0 || (sub_main_00139C3C(), sub_main_0012C924()) != 0) {
        sub_main_00421664(sub_main_00139C3C());
        if (self->m_18 != 2 && net->m_106 == 0) {
            sub_main_004391E8(net);
            self->m_18 = 2;
        }
    }
    switch (self->m_18) {
    case 0:
        sub_main_00421D74(net, 9);
        self->m_18 = 1;
        break;
    case 1:
        if (sub_main_00438D88(net, 9) != 0) {
            sub_main_00421D74(net, 10);
            self->m_18 = 3;
        } else if (self->m_28++ > 0x708) {
            sub_main_004391E8(net);
            self->m_18 = 2;
        }
        break;
    case 2:
        if (net->m_106 != 0) {
            sub_main_0012BA8C();
            sub_main_0041B738();
            self->m_2c = 1;
            self->m_18 = 3;
        }
        break;
    case 3:
        if (net->m_106 != 0 || sub_main_00438D88(net, 10) != 0) {
            *sub_main_003FE270(self->m_24, self->m_20) = self->m_2c;
            result = 1;
        }
        break;
    }
    return result;
}
