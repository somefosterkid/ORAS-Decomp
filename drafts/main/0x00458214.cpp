//! 0x00458214 sub_main_00458214
#include "types.h"
#include "main/Unk_main_Req_00458214.h"
#include "main/sub_main_0014EA9C.h"

extern "C" void *sub_main_0012BCA4(s32 id);
extern "C" s32 sub_main_0036DC68(Unk_FileDevice *device, FileReadRequest *request);
extern "C" s32 sub_main_0049F008(void *a, Unk_main_Item_00458214 *b, s32 c);
extern "C" s16 data_00586B8A[];

extern "C" void sub_main_00458214(Unk_main_Self_00458214 *self, Unk_main_Arg_00458214 *arg)
{
    Unk_FileDevice *device = arg->m_0 == 2 ? arg->m_4 : 0;
    void *heap = sub_main_0012BCA4(0xC);
    switch (self->m_2) {
    case 0:
        {
            FileReadRequest request(0x85, data_00586B8A[self->m_0], heap, heap);
            request.m_Target.m_Heap = self->m_8c->m_4->m_4;
            request.m_Target.m_Alignment = 0x80;
            request.m_Target.m_OutBuffer = &self->m_8;
            request.m_Target.m_OutSize = &self->m_8c->m_c;
            sub_main_0036DC68(device, &request);
            break;
        }
    case 1:
        {
            Unk_main_Ctx_00458214 *ctx = self->m_8c;
            sub_main_0049F008(ctx->m_0->m_4, ctx->m_4, ctx != 0 ? ctx->m_8 : 0);
            break;
        }
    default:
        sub_main_0014EA9C(0, 0, 0);
        break;
    }
}
