//! DllField:0x00040E30 f_DllField_00040E30
#include "DllField/ActionCmdFns.h"
#include "DllField/sub_DllField_00001F00.h"
static __forceinline void SetRange(f32 &from, f32 &to, const f32 &a, const f32 &b) {
    from = a;
    to = b;
}
u32 f_DllField_00040E30(FieldEventState* s) {
    f32 *range = s->m_range;
    SetRange(range[0], range[1], 320.0f, -16.0f);
    sub_DllField_00001F00(s->m_0, 0);
    if (s->m_c + 1 >= 0) {
        s->m_c++;
    }
    return 1;
}
