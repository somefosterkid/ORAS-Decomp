//@flags: fpreg
//! 0x0046C800 sub_main_0046C800
#include "types.h"
#include "main/Unk_main_PlayData.h"
#include "main/Unk_003B62C8.h"
#include "main/sub_main_001532D8.h"
#include "main/sub_main_0012FD84.h"
#include "main/sub_main_00168F1C.h"
#include "main/sub_main_0013F928.h"
#include "main/sub_main_0046C338.h"
#include "main/sub_main_004713FC.h"

extern "C" Unk_main_vtable_005E0EF0 *sub_main_0046C800(Unk_ZukanHelper68 *self, Unk_main_vtable_005DE8D4 *mon, Unk_main_vtable_005DE60C *a2, Unk_main_vtable_005DE60C *a3, Unk_main_Req_0046CB34 *req) {
    Unk_004713FC_Request request;
    Unk_main_vtable_005E0EF0 *obj = sub_main_0046C338(self, a2->m_childHeap);
    request.m_0 = sub_main_00153310(mon);
    request.m_2 = sub_main_001532D8(mon);
    request.m_3 = sub_main_0012FD84(mon);
    request.m_4 = sub_main_00168F1C(mon);
    request.m_5 = sub_004D3024(mon, 2);
    request.m_8 = sub_main_0013F928(mon);
    sub_main_004713FC(obj, &request, a2, a3, req, self);
    return obj;
}
