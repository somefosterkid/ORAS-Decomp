//! 0x003E875C sub_main_003E875C
#include "types.h"
#include "main/Unk_main_EventRequest.h"
#include "main/Unk_main_g6t4881.h"
#include "main/Unk_sub_main_003D40EC_Arg0.h"
#include "main/sub_main_003DC7F0.h"
#include "main/sub_main_003D40EC.h"
#include "main/sub_main_00402CA0.h"
#include "proto/sub_main_0019C348.h"
#include "main/_ZdaPv.h"
#include "Unk_main_0039DE78.h"

extern "C" void sub_main_003E875C(Unk_main_Owner_003E875C *owner, Unk_main_EventContext *ctx) {
    Unk_main_Request_003E875C *request = owner->m_4;
    if (request->m_20 == 2) {
        if (sub_main_003DC7F0(ctx->m_1c, 2) != 0) {
            Unk_sub_main_003D40EC_Arg0 arg;
            arg.m_2 = request->m_24;
            arg.m_0 = request->m_22;
            arg.m_4 = ctx->m_48;
            sub_main_003D40EC(&arg, 5);
        } else {
            sub_main_00402CA0(ctx->m_1c->m_184, ctx);
            sub_main_0019C348(ctx, 0);
        }
    }
    _ZdaPv(request->m_18);
    _ZdaPv(request->m_14);
    if (owner->m_4 != 0) {
        sub_main_00139DA4(owner->m_4);
        owner->m_4 = 0;
    }
}
