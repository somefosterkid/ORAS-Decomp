//! DllField:0x000D9A1C sub_DllField_000D9A1C
#include "types.h"
#include "DllField/FieldK.h"
#include "DllField/FieldMonMessage.h"
#include "proto/sub_DllField_0008D428.h"

static __forceinline u8 *Cell(FieldTblUser *self, u32 id) {
    if (id < 0x5a) return self->m_00 + id;
    sub_DllField_00000330(0, 0, 0);
    return 0;
}
extern "C" u32 sub_DllField_000D9A1C(FieldTblUser *self, u32 def) {
u32 key = def;
    u32 id = sub_DllField_0008D428(self, def);
    if (id != 0xffffffff) {
        u8 *c = Cell(self, id);
        if (c != 0) { u32 k = (*c & 0x7f) >> 3; return data_DllField_000F1E24[id].m_0e[k]; }
    }
    sub_DllField_00000330(0, 0, 0);
    return key;
}
