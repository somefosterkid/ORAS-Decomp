//@flags: fpreg
//! 0x00358B2C sub_main_00358B2C
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_main_00358B2C.h"
#include "main/sub_main_0035B840.h"
#include "main/sub_main_004C810C.h"
#include "main/sub_main_004C79F8.h"
#include "main/sub_main_0035A444.h"
#include "main/sub_main_003471A0.h"
#include "main/sub_main_003471BC.h"
#include "main/sub_main_00359F28.h"
#include "main/sub_main_003590DC.h"
#include "main/sub_main_0034AF0C.h"
#include "main/sub_main_004C799C.h"
#include "main/sub_main_004C64BC.h"

static __forceinline void SetEntry(Unk_sub_main_00358B2C *self, s32 index) {
    if (self->m_50 != 0) {
        sub_main_003471A0(self->m_50, self->m_4, self->m_8[sub_main_0035A444(self, index)].m_0);
    }
}

static __forceinline void SetShown(void *p, s32 shown) {
    if (p != 0) {
        sub_main_003471BC(p, shown);
    }
}

static __forceinline bool Ask1(Unk_sub_main_00358B2C *self) {
    if (self->m_dd == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_main_00358B2C(Unk_sub_main_00358B2C *self) {
    int kHeld1;
    Unk_sub_main_00358B2C *self_in;
    f32 touchX;
    f32 touchY;
    u16 x;
    u16 y;
    f32 halfW;
    f32 halfH;
    void *input;
    u32 id;
    kHeld1 = 1;
    switch (sub_main_0035B840(self)) {
    case 0:
        self->m_c8 = 0;
        self_in = self;
        if (self_in->m_de != 0 && self_in->m_d5 != 0) {
            input = sub_main_004C810C(self_in->m_4c, 0);
            if (input != 0 && sub_main_004C79F8(input) == 0) {
                SetEntry(self_in, self_in->m_18);
                sub_main_00359F28(self_in, self_in->m_18);
                SetShown(self_in->m_50, kHeld1);
                self_in->m_70 = 0;
            }
        }
        break;
    case 1:
        sub_main_003590DC(self, 0);
        if (!Ask1(self) && fabsf((f32)(self->m_8e - self->m_86)) >= 3.0f) {
            sub_main_0034AF0C(self->m_78);
            self->m_70 = 3;
            self->m_c8 = 0;
        } else {
            id = self->m_8[self->m_94].m_8;
            {
                { u8 *g_de = &self->m_de; if ((*g_de) != 0 && self->m_d5 != 0) {
                    {
                        void * rc = sub_main_004C810C(self->m_4c, 0);
                        input = rc;
                    }
                    if (input != 0 && sub_main_004C79F8(input) != 0) {
                        Vec3 pos;
                        sub_main_004C799C(input, &x, &y);
                        halfW = self->m_24 * 0.5f;
                        halfH = self->m_28 * 0.5f;
                        touchX = (f32)x - 160.0f;
                        touchY = 120.0f - (f32)y;
                        sub_main_004C64BC(&pos, self, id);
                        if (pos.x - halfW <= touchX && pos.x + halfW > touchX && pos.y - halfH <= touchY && pos.y + halfH > touchY) {
                            if (self->m_35 == kHeld1 && ++self->m_c8 == 0x14) {
                                sub_main_0034AF0C(self->m_78);
                                {
                                    s32 index = self->m_18;
    if (self->m_50 != 0) {
        sub_main_003471A0(self->m_50, self->m_4, self->m_8[sub_main_0035A444(self, index)].m_0);
    }
                                }
                                SetShown(self->m_50, kHeld1);
                                self->m_70 = 0;
                                return 9;
                            }
                            break;
                        }
                    }
                } }
}
            self->m_c8 = 0;
        }
        break;
    case 2:
        break;
    case 3:
        SetEntry(self, self->m_18);
        SetShown(self->m_50, kHeld1);
        self->m_70 = 0;
        return 7;
    }
    return 5;
}
