//@flags: fpreg
//! 0x001E6A2C sub_main_001E6A2C
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DEE24.h"
#include "Unk_main_vtable_005DF124.h"
#include "main/Unk_sub_main_001E6A2C.h"

extern "C" Unk_main_001E6A2C_ObjA *sub_main_0052B1FC(void *arg0);
extern "C" Unk_main_001E6A2C_ObjB *sub_main_0052B114(void *arg0);
extern "C" Unk_main_001E6A2C_ObjC *sub_main_0012BCA4(u32 id);
extern "C" void sub_main_0036AD50(void *owner, Unk_main_001E6A2C_Block *block, u8 kind);
extern "C" Unk_main_Heap *sub_main_0012BC9C(void *mgr);
extern "C" void sub_main_00108D40(void *mgr, Unk_main_vtable_005D47C0 *event);
extern "C" void sub_main_00139DA4(void *p);
extern "C" void *sub_main_0012BAFC(void *heap, u32 size);
extern "C" void sub_main_001E5244(Unk_main_001E6A2C_Target *target, void *work);
extern "C" Unk_main_vtable_005DEE24 *sub_main_003D098C(void *mem, Unk_main_Heap *heap);
extern "C" u16 *sub_main_003FE270(void *a0, u16 a1);
extern "C" void sub_main_001D88FC(void *self, void *ctx);

extern "C" s32 sub_main_001E6A2C(Unk_main_001E6A2C_Self *self, Unk_main_001E6A2C_Context *ctx)
{
    Unk_main_001E6A2C_Self * self_self = self;
    s32 result = 0;
    Unk_main_001E6A2C_Self * h7 = self;
    u32 h3 = h7->m_24;
    switch (h3) {
    case 0:
        sub_main_0052B1FC(ctx->m_18)->vf6(0, 0, 0);
        h7->m_24++;
        break;
    case 1:
        {
            sub_main_0012BCA4(0x16);
            void *owner = ctx->m_14;
            Unk_main_001E6A2C_Block *blk = (Unk_main_001E6A2C_Block *)sub_main_003AA200(8, sizeof(Unk_main_001E6A2C_Block));
            h7->m_20 = blk;
            Unk_main_001E6A2C_Block * blk_in = blk;
            u8 h4 = h7->m_28;
            blk_in->m_00 = h4;
            sub_main_0036AD50(owner, blk_in, h4);
            h7->m_24++;
            break;
        }
    case 2:
        {
            void *mgr = ctx->m_18;
            Unk_main_vtable_005DF124 *call = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF124(sub_main_0012BC9C(mgr));
            sub_main_00108D40(mgr, call);
            h7->m_24++;
            break;
        }
    case 3:
        Unk_main_001E6A2C_Self * h6 = h7;
        {
            bool done = false;
            if (h7->m_20->m_01 == 1) {
                done = true;
                h6->m_1c->m_2c = 1;
            } else {
                if (h7->m_20->m_01 == 2) {
                    done = true;
                }
                h7->m_1c->m_2c = 0;
            }
            sub_main_00139DA4(h7->m_20);
            if (done) {
                Unk_main_001E6A2C_ObjC *owner = sub_main_0012BCA4(0xc);
                void *heap = owner->vf13();
                void *work = sub_main_0012BAFC(heap, sizeof(Unk_main_EventWork54));
                void *block = sub_main_0012BAFC(heap, sizeof(Unk_main_EventBlockC));
                sub_main_001E5244(self_self->m_1c, work);
                void *mgr = ctx->m_18;
                Unk_main_vtable_005DEE24 *event = (Unk_main_vtable_005DEE24 *)operator new(sizeof(Unk_main_vtable_005DEE24), sub_main_0012BC9C(mgr));
                if (event != 0) {
                    event = sub_main_003D098C(event, sub_main_0012BC9C(mgr));
                }
                void * h5 = mgr;
                sub_main_00108D40(h5, event);
                event->OwnBlock(block);
                event->m_1c = 0;
                event->m_34 = event;
                void * h8 = block;
                event->m_38 = h8;
                event->m_2c = sub_main_001D88FC;
                event->m_30 = 0;
                event->m_49 = 0;
                event->m_28 = work;
                void * h1 = work;
                event->m_3c = h1;
                event->m_40 = self_self->m_2a;
                for (s32 i = 0; i < 3; i++) {
                    event->m_42[i] = 0;
                }
                self_self->m_24 = 4;
            } else {
                Unk_main_001E6A2C_Self * h0 = self_self;
                *sub_main_003FE270(h0->m_18, h0->m_2a) = 0;
                h0->m_24 = 5;
            }
            break;
        }
    case 4:
        bool h9 = *sub_main_003FE270(h7->m_18, h7->m_2a) == 0;
        Unk_main_001E6A2C_Self * h2 = h7;
        if (h9) {
            h2->m_24 = 1;
        } else {
            h7->m_24 = 5;
        }
        break;
    case 5:
        sub_main_0052B114(ctx->m_18)->vf7();
        h7->m_24++;
        break;
    case 6:
        result = 1;
        break;
    }
    return result;
}
