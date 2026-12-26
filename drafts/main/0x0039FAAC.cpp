//@flags: fpregO2
//! 0x0039FAAC sub_main_0039FAAC
#include "types.h"
#include "Unk_main_vtable_005DE1A0.h"
#include "Unk_main_vtable_005DB8C8.h"

static __forceinline Unk_main_Tween *CastTween(Unk_main_Owner *owner)
{
    if (!(owner)) {
        return 0;
    }
        const Unk_main_Rtti *type = owner->GetRtti();
        for (;;) {
            if (static_cast<const void *>(type) == static_cast<const void *>(&data_0062B064)) {
                return static_cast<Unk_main_Tween *>(owner);
            }
            type = type->m_parent;
            if (type == 0) {
                break;
            }
        }
    return 0;
}

static __forceinline void SetValue(Unk_main_Tween *tween, float t)
{
    float value = tween->m_fn(tween->m_from, tween->m_to, t, tween->m_ctx);
    float old = tween->m_cur;
    tween->m_cur = value;
    tween->m_prev = old;
    tween->m_dirty = 1;
}

static __forceinline void SetFrom(Unk_main_Tween *tween, float from)
{
    tween->m_from = from;
    if (tween->m_cur < from) {
        {
    float value = tween->m_fn(tween->m_from, tween->m_to, from, tween->m_ctx);
    float old = tween->m_cur;
    tween->m_cur = value;
    tween->m_prev = old;
    tween->m_dirty = 1;
        }
    }
}

static __forceinline void SetTo(Unk_main_Tween *tween, float to)
{
    tween->m_to = to;
    if (tween->m_cur > to) {
        SetValue(tween, to);
    }
}

static __forceinline void SetRange(Unk_main_Tween *tween, const float &from, float to)
{
    if (from <= tween->m_to) {
        SetFrom(tween, from);
        SetTo(tween, to);
    } else {
        SetTo(tween, to);
        {
    tween->m_from = from;
    if (tween->m_cur < from) {
        {
    float value = tween->m_fn(tween->m_from, tween->m_to, from, tween->m_ctx);
    float old = tween->m_cur;
    tween->m_cur = value;
    tween->m_prev = old;
    tween->m_dirty = 1;
        }
    }
        }
    }
}

extern "C" void sub_main_0039FAAC(Unk_main_vtable_005DE1A0 *self, float from, float to)
{
    switch (self->m_state) {
    case 1:
    case 2:
        float arg1_1 = from;
        SetRange(CastTween(self->m_owner), arg1_1, to);
        break;
    case 0:
    case 3:
    case 4:
        break;
    }
}
