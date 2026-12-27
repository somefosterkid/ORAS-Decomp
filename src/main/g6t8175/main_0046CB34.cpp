//@flags: fpreg
//! 0x0046CB34 sub_main_0046CB34
#include "Unk_StructorLayouts.h"
#include "main/sub_main_0046CB34.h"
#include "main/sub_main_0046C338.h"
#include "main/sub_main_004713FC.h"
extern "C" Unk_main_vtable_005E0EF0 *sub_main_0046CB34(Unk_ZukanHelper68 *self, Unk_004713FC_Request *request, Unk_main_vtable_005DE60C *a2, Unk_main_vtable_005DE60C *a3, Unk_main_Req_0046CB34 *req) {
    Unk_main_vtable_005E0EF0 *model = sub_main_0046C338(self, a2->m_childHeap);
    sub_main_004713FC(model, request, a2, a3, req, self);
    return model;
}
