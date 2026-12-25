//! DllField:0x0005FBC8 sub_DllField_0005FBC8
//@flags: fpreg
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/Unk_DllField_Record_004E8194.h"
#include "proto/sub_DllField_00088E74.h"
#include "DllField/sub_DllField_000019F0.h"
#include "DllField/sub_DllField_000032F8.h"
#include "DllField/sub_DllField_00003300.h"

extern "C" s32 sub_DllField_0005FBC8(u32, const FieldScriptArgs *args) {
    u32 n = args->m_word[1] & 0xffff;
    Unk_QuadTable100 *table = &sub_DllField_00001048()->m_0c->m_1c->m_work->m_19ddc;
    Unk_DllField_Record_004E8194 rec;
    sub_DllField_000019F0(table, n, &rec);
    u8 kind = sub_DllField_00088E74(rec.m_6)[5];
    u16 form = sub_DllField_000032F8(rec.m_6, rec.m_0);
    sub_DllField_00003300(table, n, kind, form);
    return 0;
}
