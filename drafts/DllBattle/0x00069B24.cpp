//@flags: fpregO2
//! DllBattle:0x00069B24 sub_DllBattle_00069B24
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef double f64;
#include "DllBattle/CmdPacketBuf.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_main_vtable_005DF560.h"

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" extern void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u64 sub_DllBattle_00051B30(CmdPacketBuf *self, u16, u8, u32 *);
extern s32 data_DllBattle_0000F3D4;
extern u8 data_DllBattle_000DB57C[];

static inline void PutByte(CmdPacketBuf *buf, u32 value) {
    if (!(buf->m_size < 0x1770U)) {
        sub_DllBattle_000003B8(0U, 0U, 0U);
    }
    buf->m_data[buf->m_size++] = (u8) value;
}

//! DllBattle:0x00069B24 sub_DllBattle_00069B24
extern "C" u32 sub_DllBattle_00069B24(CmdPacketBuf *self, u16 idx, u16 cmd, u32 len) {
    u32 total;
    u16 start = (u16) self->m_size;
    if (len == 0) {
        u8 kind = data_DllBattle_000DB57C[idx];
        u32 *out = (u32 *) &M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x120);
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x120) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x124) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x128) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x12C) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x130) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x134) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x138) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x13C) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x140) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x144) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x148) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x14C) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x150) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x154) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x158) = 0;
        M2C_FIELD(&data_DllBattle_0000F3D4, s32 *, 0x15C) = 0;
        sub_DllBattle_00051B30(self, idx, kind, out);
        total = self->m_size - start;
    } else {
        total = len + 3;
    }
    u8 n = (u8) total;
    if (n < 3U) {
        sub_DllBattle_000003A8(0U, 0U, 0U);
    }
    self->m_size = start;
    sub_DllBattle_000677E0(self, cmd);
    PutByte(self, n - 3);
    u8 n_t92 = n;
    self->m_size = start + n_t92;
    return start;
}
