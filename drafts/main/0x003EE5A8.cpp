//! 0x003EE5A8 sub_main_003EE5A8
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_003FBA14.h"
#include "Unk_main_vtable_005DF124.h"
#include "main/Unk_main_003EE5A8.h"

extern "C" void sub_main_0044D71C(s32 arg0);
extern "C" Unk_3EE5A8_Screen *sub_main_0052B1FC(Unk_3FBA_Mgr *mgr);
extern "C" Unk_3EE5A8_Screen *sub_main_0052B114(Unk_3FBA_Mgr *mgr);
extern "C" void sub_main_00368F40(Unk_sub_00367F58_Arg0 *arg0, Unk_3EE5A8_Output *out);
extern "C" void sub_main_00367F58(Unk_sub_00367F58_Arg0 *arg0);
extern "C" s32 sub_main_003EA2C8(Unk_3EE5A8_Ctx *ctx, Unk_3EE5A8_Request *request, s32 *state, s32 arg3);
extern "C" void sub_main_003C8044(Unk_3EE5A8_Sound *arg0, s32 arg1);
extern "C" void sub_main_00402CA0(Unk_3EE5A8_Call *arg0, Unk_3EE5A8_Ctx *arg1);

extern "C" s32 sub_main_003EE5A8(Unk_3EE5A8_Self *self, Unk_3EE5A8_Ctx *ctx) {
    Unk_3EE5A8_Request *request;
    switch (self->m_B4) {
    case 0:
        if (self->m_DC != 0) {
            s32 h2 = self->m_DC;
            sub_main_0044D71C(h2);
        }
        sub_main_0052B1FC(ctx->m_18)->vf6(0, 0, 0);
        self->m_B4++;
        break;
    case 1:
        {
            sub_main_00368F40(ctx->m_14, &self->m_B8);
            Unk_3FBA_Mgr *mgr = ctx->m_18;
            Unk_main_vtable_005DF124 *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF124(sub_main_0012BC9C(mgr));
            sub_main_00108D40(mgr, reinterpret_cast<Unk_3FBA_Event *>(event));
            self->m_B4++;
            break;
        }
    case 2:
        sub_main_00367F58(ctx->m_14);
        self->m_B4++;
    case 3:
        {
            s32 *flag = &self->m_B0;
            request = &self->m_54;
            if (self->m_B0 == 0) {
                request->m_04 = self->m_1C;
                request->m_24 = self->m_3C;
                u32 kind = ctx->m_1C->m_30;
                Unk_3EE5A8_Request * h1 = request;
                if (kind != 0) {
                    request->m_44 = 1;
                    h1->m_43 = kind;
                    Unk_3EE5A8_Request * h0 = request;
                    h0->m_41 = 1;
                    request->m_44 = 0;
                }
            }
            if (sub_main_003EA2C8(ctx, request, flag, 0) != 0) {
                sub_main_003C8044(ctx->m_1C->m_24, 0);
                self->m_B4++;
            }
            break;
        }
    case 4:
        sub_main_0052B114(ctx->m_18)->vf6(0, 0, 0);
        self->m_B4++;
        break;
    default:
        sub_main_00402CA0(ctx->m_1C->m_184, ctx);
        return 1;
    }
    return 0;
}
