//! 0x003D495C sub_main_003D495C
#include "types.h"
#include "Unk_main_vtable_005DEEC4.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "DllField/Unk_DllField_MoveKind_000934F4.h"
#include "main/sub_main_0046ED3C.h"
#include "main/sub_main_00367FE8.h"
#include "main/sub_main_003AB5A0.h"
#include "main/sub_main_0019C410.h"
#include "main/sub_main_0019C418.h"

extern "C" s32 sub_main_003D495C(Unk_main_vtable_005DEEC4 *self, Unk_main_EventContext *ctx) {
    void *work = ctx->m_48;
    switch (self->m_18) {
    case 0:
        if (!(work == 0)) {
            sub_main_0011F074(0, 0, 0);
        }
        sub_main_0046ED3C(ctx->m_1c);
        if (ctx->m_4c->m_74 == 0) {
            sub_main_00367FE8(ctx->m_14, 1);
        } else if (sub_main_004A6E48(ctx) == 0) {
            sub_main_00367FE8(ctx->m_14, 0);
        } else {
            sub_main_003AB5A0(ctx->m_14)->m_30 = 1;
        }
        self->m_18++;
        break;
    case 1:
        if (work == 0 || sub_main_0019C410(work) == 0) {
            break;
        }
        if (self->m_1c != 0) {
            if (self->m_1c(self->m_24, ctx) == 0) {
                break;
            }
            self->m_18++;
            return 0x21;
        }
        self->m_18++;
    case 2:
        if (self->m_20 != 0 && self->m_20(self->m_24, ctx) == 0) {
            break;
        }
        self->m_18++;
    case 3:
        if (sub_main_0019C418(work) != 0) {
            return 1;
        }
        break;
    }
    return 0;
}
