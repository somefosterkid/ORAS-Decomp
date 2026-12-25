//! 0x001E6150 sub_main_001E6150
#include "types.h"
#include "main/Unk_sub_main_001E6150.h"
#include "main/sub_main_00139C3C.h"
#include "main/sub_main_00421684.h"
#include "main/sub_main_0012C924.h"
#include "main/sub_main_00421664.h"
#include "main/sub_main_004391E8.h"
#include "main/sub_main_00421D74.h"
#include "main/sub_main_00438D88.h"
#include "main/sub_main_00438D64.h"
#include "main/sub_main_0042D4C0.h"
#include "main/sub_main_0042D2D4.h"
#include "main/sub_main_0042D3FC.h"
#include "proto/sub_main_0012BA8C.h"
#include "proto/sub_main_0041B738.h"
#include "proto/sub_main_003FE270.h"

static __forceinline bool IsZeroPair(const u8 *a, const u8 *b) {
    return *a == 0 && *b == 0;
}

static __forceinline bool IsBothZero(Unk_main_NetWork_001E6150 *work) {
    return IsZeroPair(&work->m_b5c, &work->m_b5d);
}

static __forceinline void SetKind(Unk_main_NetWork_001E6150 *work, const u8 &kind) {
    work->m_b5c = kind;
}

extern "C" s32 sub_main_001E6150(Unk_sub_main_001E6150_Arg0 *self) {
    s32 result = 0;
    Unk_sub_main_001E6150_Net *net = self->m_1c->GetB80();
    if ((sub_main_00139C3C(), sub_main_00421684()) != 0 || (sub_main_00139C3C(), sub_main_0012C924()) != 0) {
        sub_main_00421664(sub_main_00139C3C());
        if (self->m_18 != 6 && net->m_106 == 0) {
            self->m_1c->m_b5d = 1;
            sub_main_004391E8(net);
            self->m_18 = 6;
        }
    }
    switch (self->m_18) {
    case 0:
        SetKind(self->m_1c, self->m_20);
        sub_main_00421D74(net, 7);
        self->m_18 = 1;
        break;
    case 1:
        if (sub_main_00438D88(net, 7) != 0) {
            self->m_18 = 2;
        } else if (self->m_28++ > 0x708) {
            self->m_1c->m_b5d = 1;
            sub_main_004391E8(net);
            self->m_18 = 6;
        }
        break;
    case 2:
        {
            u8 data = self->m_1c->m_b5c;
            if (sub_main_0042D4C0(sub_main_00438D64(net), &data, 4) != 0) {
                self->m_18 = 3;
            }
            break;
        }
    case 3:
        {
            u16 size = 0;
            u32 data;
            s32 id = (sub_main_00438D64(net), sub_main_0042D2D4());
            if (id >= 0) {
                if (sub_main_0042D3FC(sub_main_00438D64(net), id, &data, 4, &size) != 0) {
                    break;
                }
            }
            self->m_18 = 4;
            break;
        }
    case 4:
        {
            u8 data[4];
            u16 size = 0;
            u8 *dst = &self->m_1c->m_b5d;
            s32 id = 1 - (sub_main_00438D64(net), sub_main_0042D2D4());
            if (sub_main_0042D3FC(sub_main_00438D64(net), id, data, 4, &size) != 0) {
                *dst = data[0];
                sub_main_00421D74(net, 8);
                self->m_18 = 5;
            }
            break;
        }
    case 5:
        if (sub_main_00438D88(net, 8) != 0) {
            if (IsBothZero(self->m_1c)) {
                self->m_18 = 7;
            } else {
                sub_main_004391E8(net);
                self->m_18 = 6;
            }
        }
        break;
    case 6:
        if (net->m_106 != 0) {
            sub_main_0012BA8C();
            sub_main_0041B738();
            self->m_18 = 7;
        }
        break;
    case 7:
        {
            u16 value = IsBothZero(self->m_1c) ? 1 : 0;
            *sub_main_003FE270(self->m_24, self->m_22) = value;
            result = 1;
            break;
        }
    }
    return result;
}
