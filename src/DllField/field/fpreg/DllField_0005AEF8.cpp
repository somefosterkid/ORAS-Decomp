//@flags: fpreg
//! DllField:0x0005AEF8 sub_DllField_0005AEF8
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldPosReq.h"

extern "C" FieldMgr100 *sub_DllField_000E5D98(const void *world);
extern "C" void sub_DllField_00003058(void *obj, FieldPosReq *req);
extern "C" s32 sub_DllField_0005AEF8(u32 value, const FieldPosSrc *src)
{
    FieldPosReq req;
    f32 x = (f32)src->m_4;
    s32 id = src->m_10;
    f32 f = src->m_14;
    f32 y = (f32)src->m_8;
    f32 z = (f32)src->m_c;
    FieldMgr100 *mgr = sub_DllField_000E5D98(sub_DllField_00001048()->m_0c->m_48);
    req.m_pos = ((Vec3) Vec3Init(x, y, z));
    req.m_id = (s8)id;
    req.m_10 = f;
    sub_DllField_00003058(mgr->m_bc0, &req);
    return 0;
}
