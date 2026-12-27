//@flags: fpreg
//! 0x00476004 sub_main_00476004
#include "types.h"
#include "main/Unk_sub_00476004_Arg0.h"

extern "C" s32 sub_main_003024B4(const char *a0, const char *a1);
extern "C" int sub_main_003ADDB0(Unk_sub_00476004_Res *a0, s32 a1);
extern "C" void sub_main_003AED98(Unk_sub_00476004_Player *a0, f32 a1);
extern "C" void sub_main_003C10A8(Unk_sub_00476004_Res *a0, Unk_sub_00476004_Player *a1);
extern "C" Unk_sub_00476004_Player *sub_main_003C4744(Unk_sub_00476004_Res *a0, u32 a1, s32 a2, bool a3, bool a4, f32 a5, f32 a6);

static __forceinline s32 GetLength(const u32 *p) {
    return (s32)(f32)*p;
}

static __forceinline bool IsReached(Unk_sub_00476004_Res *res, s32 frame) {
    return res != 0 && sub_main_003ADDB0(res, frame + 2) != 0;
}

static __forceinline Unk_sub_00476004_Entry *FindEntry(Unk_sub_00476004_Res *res, const char *name) {
    for (s32 i = 1; i < res->GetCount(); i++) {
        Unk_sub_00476004_Entry *entry = res->GetEntry(i);
        if (sub_main_003024B4(name, entry->m_c0) == 0) {
            return entry;
        }
    }
    return 0;
}

//! 0x00476004 sub_main_00476004
extern "C" void sub_main_00476004(f32 value, Unk_sub_00476004_Arg0 * self) {
    if (self->m_3dc != 0x147 && self->m_20 != 0 && self->m_124 > 0) {
        {
            Unk_sub_00476004_Res * *g_20 = &self->m_20;
            s32 end = GetLength((*g_20)->m_30) - 0xB;
            if (self->m_44c != 0) {
                end = GetLength(self->m_20->m_30) - 2;
            }
            s32 h1 = end;
            if (value == 0.0f) {
                {
                    s32 i = 0;
                    if (i < self->m_124) {
                        for (;;) {
                            if (self->m_114[i] != 0) {
                                sub_main_003C10A8(self->m_20, self->m_114[i]);
                                self->m_114[i] = 0;
                            }
                            i++;
                            if (!(i < self->m_124)) {
                                break;
                            }
                        }
                    }
                }
                if (self->m_33d != 0) {
                    if (IsReached(self->m_20, h1 - 2)) {
                        self->m_20->m_140 &= ~0x100;
                    }
                }
                self->m_33d = 0;
            } else {
                if (self->m_33d == 0) {
                    if (IsReached(self->m_20, end - 2)) {
                        u8 *table = self->m_20->m_40;
                        {
                            s32 i = 0;
                            if (i < self->m_124) {
                                for (;;) {
                                    Unk_sub_00476004_Entry *entry = FindEntry(self->m_20, self->m_128[i]);
                                    Unk_sub_00476004_Entry * entry_t2 = entry;
                                    u32 index = (u32)(reinterpret_cast<u8 *>(entry_t2) - table) / sizeof(Unk_sub_00476004_Entry);
                                    self->m_114[i] = sub_main_003C4744(self->m_20, index, end + 2, true, true, 0.0f, -1.0f);
                                    s8 h0 = self->m_339;
                                    if (h0 != 0) {
                                        self->m_114[i]->m_20 = self->m_348;
                                    } else {
                                        self->m_114[i]->m_20 = 0.0f;
                                    }
                                    sub_main_003AED98(self->m_114[i], 1.0f);
                                    i++;
                                    if (!(i < self->m_124)) {
                                        break;
                                    }
                                }
                            }
                        }
                        self->m_20->m_140 |= 0x100;
                    }
                }
                self->m_33d = 1;
            }
        }
    }
}
