//@flags: fpreg
//! DllBattle:0x0001208C sub_DllBattle_0001208C
#include "types.h"
#include "DllBattle/BtlSetupProc.h"

extern "C" unsigned char sub_DllBattle_00079794(const Unk_DllBattle_00074AFC_Party *party);
extern "C" const void *sub_DllBattle_00074DA8(void *self, s32 a1, s32 a2, u32 *size);
extern "C" void sub_DllBattle_00075018(void *self);
extern "C" int sub_DllBattle_000750D8(void *a0);
extern "C" int sub_DllBattle_00075150(void *a0);
extern "C" void sub_DllBattle_000752C8(void *self, u32 id, const void *data, u32 size);
extern "C" void sub_DllBattle_000753CC(void);
extern "C" u8 sub_DllBattle_00074AFC(void *self, Unk_DllBattle_00074AFC_Work *work);
extern "C" u8 sub_DllBattle_000770D4(Unk_DllBattle_00074AFC_Work *work, BtlSetupArgs *args);
extern const BtlSetupProcFn data_DllBattle_000DB258[];
extern const BtlSetupProcFn data_DllBattle_000DB360;

// every listed client id has a partner entry
static __forceinline bool HasNone(const BtlSetupProc *self, u8 none) {
    for (u32 i = 0; i < self->m_ids.m_num; i++) {
        const BtlClientCtx *ctx = self->m_ctx;
        u8 id = self->m_ids.m_id[i];
        if (id >= 10) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (ctx->m_7ec[id] == none) {
            return true;
        }
    }
    return false;
}

static __forceinline bool IsZero_HasNone_0(const BtlSetupProc *p) {
    if (HasNone(p, 0) == 0) {
        return true;
    }
    return false;
}

static __forceinline bool IsNeeded(const BtlSetupProc *self) {
    const BtlClientCtx *ctx = self->m_ctx;
    const BtlClientRule *rule = ctx->m_rule;
    if (rule->m_kind != 1 || rule->m_1 != 0) {
        return false;
    }
    if (rule->m_48 != 0 || ctx->m_818 != 0) {
        return false;
    }
    if (self->m_ids.m_num == 0) {
        return false;
    }
    if (!IsZero_HasNone_0(self)) {
        return false;
    }
    const Unk_DllBattle_00074AFC_Parties *parties = self->m_parties;
    u8 side = self->m_ctx->m_815;
    if (side >= 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return sub_DllBattle_00079794(&parties->m_4[side]) >= 2;
}

static __forceinline u8 Choice(const BtlSetupProc *self) {
    const Unk_DllBattle_000752C8_Entry &entry = self->m_entries[1];
    if (entry.m_flag != 0xff) {
        const Unk_DllBattle_000752C8_Obj *obj = entry.m_obj;
        if (obj->m_1783_lo == 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        BtlSetupAction action = *(const BtlSetupAction *)obj->m_0;
        if (action.m_cmd == 3) {
            u32 index = action.m_index;
            const Unk_DllBattle_00074AFC_Party &party = self->m_parties->m_4[1];
            return party.Get(index)->m_19;
        }
    }
    return 0x1f;
}

static __forceinline bool Ask1(Unk_DllBattle_000752C8_Obj *obj) {
    if (obj->m_1783_hi == 0) {
        return true;
    }
    return false;
}

static __forceinline void Finish(Unk_DllBattle_000752C8_Obj *obj) {
    if (obj->m_1782 != 0 && obj->m_1782 != 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    obj->m_1782 = 0;
    if (!Ask1(obj)) {
        sub_DllBattle_000753CC();
    }
}

static __forceinline void SendTo(Unk_DllBattle_000752C8_Entry *entry, u32 id, const void *const &data, u32 size) {
    if (entry->m_flag != 0xff) {
        Finish(entry->m_obj);
        entry->m_obj->Start(id, data, size);
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
}

static __forceinline bool IsMarked(const BtlClientCtx *ctx) {
    return ctx->m_828[ctx->m_815]->m_9f_5 != 0;
}

extern "C" s32 sub_DllBattle_0001208C(BtlSetupProc *self, s32 *step) {
    switch (*step) {
    case 0:
        sub_DllBattle_000752C8(self, 5, self->m_ids.m_id, self->m_ids.m_num);
        (*step)++;
        break;
    case 1:
        if (sub_DllBattle_00075150(self)) {
            if (IsNeeded(self)) {
                self->m_11c = Choice(self);
                Unk_DllBattle_000752C8_Entry *const &entry = &self->m_entries[0];
                SendTo(entry, 0, &self->m_11c, 1);
            }
            (*step)++;
        }
        break;
    case 2:
        if (sub_DllBattle_00075150(self)) {
            sub_DllBattle_000750D8(self);
            BtlClientCtx *ctx = self->m_ctx;
            if (ctx->m_rule->m_4b == 1 && IsMarked(ctx)) {
                ctx->m_812 = 2;
                BtlSetupProcFn fn = data_DllBattle_000DB258[28];
                int const &c0 = 0;
                self->m_step = c0;
                self->m_fn = fn;
            } else {
                sub_DllBattle_00075018(self);
                u32 size;
                s32 kind = 2;
                s32 index = 2;
                const void *data = sub_DllBattle_00074DA8(self, kind, index, &size);
                if (data == 0) {
                    *step += 2;
                } else {
                    sub_DllBattle_000752C8(self, 10, data, size);
                    (*step)++;
                }
            }
        }
        break;
    case 3:
        if (sub_DllBattle_00075150(self)) {
            sub_DllBattle_000750D8(self);
            (*step)++;
        }
        break;
    case 4:
        sub_DllBattle_000750D8(self);
        self->m_work->m_1088 = 0;
        (*step)++;
    case 5:
        self->m_result = sub_DllBattle_000770D4(self->m_work, self->m_args);
        sub_DllBattle_000752C8(self, 8, self->m_message->m_data, self->m_message->m_size);
        (*step)++;
        break;
    case 6:
        if (sub_DllBattle_00075150(self)) {
            sub_DllBattle_000750D8(self);
            u8 h1 = self->m_result;
            switch (h1) {
            case 2:
                *step = 0;
                break;
            case 3:
                *step = 5;
                break;
            default:
                self->SetFn(data_DllBattle_000DB258[27]);
                break;
            case 4:
                {
                    Unk_DllBattle_00074AFC_Work * h0 = self->m_work;
                    u8 result = sub_DllBattle_00074AFC(h0->m_4328, h0);
                    if (self->m_ctx->m_812 == 7) {
                        self->m_ctx->m_812 = result;
                    }
                    self->SetFn(data_DllBattle_000DB258[28]);
                    break;
                }
            case 5:
                self->SetFn(data_DllBattle_000DB360);
                return 0;
            }
        }
        break;
    }
    return 0;
}
