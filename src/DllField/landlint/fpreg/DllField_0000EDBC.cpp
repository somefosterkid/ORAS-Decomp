//@flags: fpreg
//! DllField:0x0000EDBC sub_DllField_0000EDBC
#include "DllField/Unk_DllField_0000EDBC.h"

static inline void Set933B0(Unk_DllField_0000EDBC_View* view, Unk_Key16_0016BD7C key, bool on) {
    sub_DllField_000933B0(view, key, on);
}
static inline void Set93298(Unk_DllField_0000EDBC_View* view, Unk_Key16_0016BD7C key, bool on) {
    sub_DllField_00093298(view, key, on);
}
static inline void Set0B1C0(Unk_DllField_0000EDBC_View* view, Unk_Key16_0016BD7C key, u32 value) {
    sub_DllField_0000B1C0(view, key, value);
}
static inline void Set0B8C0(Unk_DllField_0000EDBC_View* view, Unk_Key16_0016BD7C key) {
    sub_DllField_0000B8C0(view, key);
}
static inline void Set0C7B8(Unk_DllField_0000EDBC_View* view, Unk_Key16_0016BD7C key, bool a, bool b) {
    sub_DllField_0000C7B8(view, key, a, b);
}

static inline void Shadow(Unk_DllField_0000EDBC_View* view, Unk_FieldUnit_0016BD7C* unit) {
    if (sub_DllField_000005B0(unit)) {
        u32 kind = sub_DllField_000005C0(unit);
        if (kind == 0x27 || kind == 0x29 || kind == 0x2a) {
            Set933B0(view, sub_DllField_000005A0(unit), true);
            return;
        }
    }
    Set933B0(view, sub_DllField_000005A0(unit), false);
}

static inline void Effect(Unk_DllField_0000EDBC_View* view, Unk_FieldUnit_0016BD7C* unit) {
    if (sub_DllField_000005B0(unit)) {
        u32 kind = sub_DllField_000005C0(unit);
        if (kind == 0x2e || kind == 0x30 || kind == 0x31 || kind == 0x33) {
            Set93298(view, sub_DllField_000005A0(unit), true);
            return;
        }
    }
    Set93298(view, sub_DllField_000005A0(unit), false);
}

static inline void Value(Unk_DllField_0000EDBC_View* view, Unk_FieldUnit_0016BD7C* unit) {
    if (sub_DllField_000005B0(unit)) {
        u32 value = sub_DllField_000005B8(unit);
        Set0B1C0(view, sub_DllField_000005A0(unit), value);
    }
}

static inline void Extra(Unk_DllField_0000EDBC_View* view, Unk_FieldUnit_0016BD7C* unit) {
    if (sub_DllField_000005C0(unit) == 3 && sub_DllField_000005B0(unit) && sub_DllField_000005D0(unit)) {
        Set0B8C0(view, sub_DllField_000005A0(unit));
    }
}

static inline void Mode(Unk_DllField_0000EDBC_View* view, Unk_FieldUnit_0016BD7C* unit) {
    if (sub_DllField_000005B0(unit)) {
        bool a = sub_DllField_000005C0(unit) >= 0x35;
        bool b = true;
        u32 kind = sub_DllField_000005C0(unit);
        if (kind == 6 || kind == 7 || kind == 8) {
            a = true;
            b = false;
        }
        Unk_Key16_0016BD7C key = sub_DllField_000005A0(unit);
        Set0C7B8(view, key, a, b);
    }
}

extern "C" void sub_DllField_0000EDBC(Unk_DllField_0000EDBC* self, Unk_DllField_0000EDBC_View* view,
                                      Unk_FieldUnit_0016BD7C* unit) {
    if (!view) {
        return;
    }
    sub_DllField_0000EC58(self, view, unit, 0);
    sub_DllField_0000EAF8(self, view, unit, 0);
    sub_DllField_000005C8(self->m_9C);
    Shadow(view, unit);
    Effect(view, unit);
    Value(view, unit);
    Extra(view, unit);
    Mode(view, unit);
}
