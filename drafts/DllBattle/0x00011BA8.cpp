//! DllBattle:0x00011BA8 sub_DllBattle_00011BA8
#include "types.h"
#include "DllBattle/BtlSetupProc.h"

extern "C" u8 sub_DllBattle_00074AFC(void *self, Unk_DllBattle_00074AFC_Work *work);
extern "C" int sub_DllBattle_000750D8(void *a0);
extern "C" int sub_DllBattle_00075150(void *a0);
extern "C" void sub_DllBattle_000752C8(void *self, u32 id, const void *data, u32 size);
extern const BtlSetupProcFn data_DllBattle_000DB258[];

static __forceinline void Request(BtlSetupProc *self, u32 id) {
    sub_DllBattle_000752C8(self, id, 0, 0);
}
static __forceinline u8 *Put(BtlSetupCommand *c, u8 value) {
    c->m_data[1] = value;
    return c->m_data;
}
static __forceinline void SetFn(BtlSetupProc *self, const BtlSetupProcFn &fn) {
    self->m_fn = fn;
    self->m_step = 0;
}
static __forceinline bool Clear(BtlSetupProc *self, BtlSetupCommand *&c) {
    c = &self->m_command;
    self->m_command.m_data[0] = 0;
    return true;
}

extern "C" s32 sub_DllBattle_00011BA8(BtlSetupProc *self, s32 *step) {
    switch (*step) {
    case 0:
        BtlSetupCommand *c;
        if (Clear(self, c)) {
            c->m_data[1] = 0x30;
            sub_DllBattle_000752C8(self, 10, c->m_data, 2);
            (*step)++;
        }
        break;
    case 1:
        if (sub_DllBattle_00075150(self)) {
            sub_DllBattle_000750D8(self);
            {
                BtlSetupProc *me = self;
                u32 id = 0x10;
                sub_DllBattle_000752C8(me, id, 0, 0);
            }
            (*step)++;
        }
        break;
    case 2:
        if (sub_DllBattle_00075150(self)) {
            sub_DllBattle_000750D8(self);
            u8 result = sub_DllBattle_00074AFC(self->m_work->m_4328, self->m_work);
            if (self->m_ctx->m_812 == 7) {
                self->m_ctx->m_812 = result;
            }
            SetFn(self, data_DllBattle_000DB258[28]);
        }
        break;
    }
    return 0;
}
