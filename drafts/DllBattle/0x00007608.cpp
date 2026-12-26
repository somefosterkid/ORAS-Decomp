//@flags: fpreg
//! DllBattle:0x00007608 _ZN17Unk_DllBattle_Cmd8Step7608EPiPKj
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Cmd.h"

extern "C" bool sub_DllBattle_000003B0();
extern "C" void sub_DllBattle_000003F0(int);
extern "C" bool sub_DllBattle_00044840(Unk_DllBattle_Target *p);
extern "C" void sub_DllBattle_000459AC(Unk_DllBattle_Target *p);
extern "C" void sub_DllBattle_00078568(Unk_DllBattle_Target *p, u16 a, u16 b);
extern "C" bool sub_DllBattle_0007ABBC(Unk_DllBattle_CmdLink *link, Unk_DllBattle_CmdSpan span);
extern "C" void sub_DllBattle_00086A00(Unk_DllBattle_Cmd *self, Unk_sub_DllBattle_00086A00_Arg1 *text);
extern "C" u8 sub_DllBattle_000ADC30(Unk_DllBattle_CmdLink *link);
extern "C" const Unk_DllBattle_Cmd::HandlerRow data_DllBattle_000DBC68[16];

static inline bool HasViewer(const Unk_DllBattle_Ctx *ctx, u8 no) {
    if (no < 4) {
        for (u32 i = 0; i < 10; i += 2) {
            if (ctx->m_7ec[i] == no || ctx->m_7ec[i + 1] == no) {
                return true;
            }
        }
    }
    return false;
}

static inline void ClearText(Unk_sub_DllBattle_00086A00_Arg1 *text) {
    text->m_0 = 0;
    text->m_2_0 = 0;
}

static inline void SetStep(Unk_DllBattle_Cmd::StepFn *out, const Unk_DllBattle_Cmd::StepFn &fn) {
    *out = fn;
}

static inline void Reset(Unk_DllBattle_Cmd *cmd) {
    ClearText(&cmd->m_text);
    const Unk_DllBattle_Cmd::StepFn first = &Unk_DllBattle_Cmd::Step7608;
    SetStep(&cmd->m_next, first);
    cmd->m_92 = 0;
}

static inline void ResetAll(Unk_DllBattle_Ctx *ctx) {
    Unk_DllBattle_Ctx *ctx_s = ctx;
    for (u32 i = 0; i < 4; i++) {
        if (HasViewer(ctx, i)) {
            Reset(ctx_s->m_828[i]);
        }
    }
}

static inline void ExpectWord(Unk_DllBattle_Cmd *cmd, u32 *data) {
    cmd->m_b0 = 0;
    cmd->m_a8.m_data = data;
    cmd->m_a8.m_size = sizeof(*data);
}

static inline bool FindHandler(Unk_DllBattle_Cmd *cmd, u8 id) {
    for (u32 i = 0; i < 16; i++) {
        if (data_DllBattle_000DBC68[i].m_id == id) {
            Unk_DllBattle_Cmd::HandlerFn fn = data_DllBattle_000DBC68[i].m_fn[cmd->m_91];
            cmd->m_handler = fn;
            cmd->m_handlerSeq = 0;
            return true;
        }
    }
    f_DllBattle_000003A8(0, 0, 0);
    return false;
}

bool Unk_DllBattle_Cmd::Step7608(int *seq, const u32 *args) {
    sub_DllBattle_00086A00(this, &m_text);
    switch (m_92) {
    case 0:
        m_92 = 1;
    case 1: {
        u32 *data = &m_b0;
        if (!m_text.m_2.Is(5)) {
            if (m_text.m_c == m_text.m_8) {
                if (m_target) {
                    sub_DllBattle_000459AC(m_target);
                    sub_DllBattle_000003F0(0x1E);
                    f_DllBattle_0002B170(0);
                }
                m_92 = 4;
                break;
            }
            u8 id = sub_DllBattle_000ADC30(m_link);
            if (id == 0) {
                break;
            }
            if (FindHandler(this, id)) {
                m_92 = 2;
                break;
            }
        }
        ExpectWord(this, data);
        m_92 = 3;
        break;
    }
    case 2:
        if (m_handler != 0 && !(this->*m_handler)(&m_handlerSeq)) {
            break;
        }
        m_92 = 3;
        m_handlerSeq = 0;
        f_DllBattle_0002B170(Unk_DllBattle_Cmd::Zero7608());
        break;
    case 3:
        if (sub_DllBattle_0007ABBC(m_link, m_a8)) {
            m_92 = 1;
        }
        break;
    case 4:
        if (m_target && sub_DllBattle_00044840(m_target) && !sub_DllBattle_000003B0()) {
            sub_DllBattle_00078568(m_target, m_text.m_8, m_text.m_8);
            ResetAll(m_ctx);
        }
        break;
    case 5:
        return true;
    }
    return false;
}
