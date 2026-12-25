//@flags: fpreg
//! DllUSGymFlight:0x00000AA8 sub_DllUSGymFlight_00000AA8
#include "types.h"
#include "Vec3.h"
#include "InlineCopy.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "DllUSGymFlight/GymFlightStart.h"

extern "C" void sub_DllUSGymFlight_000001B8(void *model, const Vec3 *rot);
extern "C" s32 data_DllUSGymFlight_000030C4[2];
extern "C" s32 data_DllUSGymFlight_000030CC[2];

static __forceinline void CopyStart(GymFlightStartCopy &dst, const GymFlightLayout *src, u16 extra)
{
    GymFlightStartWords words;
    words.m_0 = src->m_0;
    words.m_4 = src->m_4;
    words.m_8 = src->m_8;
    words.m_c = src->m_c;
    words.m_e = extra;
    dst.words = words;
}

extern "C" void sub_DllUSGymFlight_00000AA8(Unk_DllUSGymFlightVtable_00009848 *self, u32 arg1)
{
    GymFlightStartCopy start;
    CopyStart(start, self->m_10, (u16)(arg1 >> 16));
    GymFlightBlockList order;
    GymFlightBlockList types;
    CopyBlockTo<s32, 2>(order.words, data_DllUSGymFlight_000030CC);
    CopyBlockTo<s32, 2>(types.words, data_DllUSGymFlight_000030C4);
    for (s32 i = 0; i < 7; i++) {
        s32 block = order.bytes[i];
        self->m_48[block].m_type = types.bytes[i];
        self->m_48[block].m_8 = start.bytes[7 + i];
        if (block < 7 && self->m_1c[block] != 0) {
            void *model = self->m_1c[block];
            Vec3 rot;
            rot.Set(0.0f, 0.0f, 0.0f);
            switch (self->m_48[block].m_8) {
            case 1:
                rot.y = 1.5707964f;
                break;
            case 2:
                rot.y = 3.1415927f;
                break;
            case 3:
                rot.y = 4.712389f;
                break;
            case 0:
                sub_DllUSGymFlight_000001B8(model, &rot);
                break;
            }
            sub_DllUSGymFlight_000001B8(model, &rot);
        }
    }
}
