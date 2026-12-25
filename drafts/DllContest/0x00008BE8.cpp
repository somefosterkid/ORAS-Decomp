//! DllContest:0x00008BE8 sub_DllContest_00008BE8
#include "types.h"
#include "DllContest/ContestSeqData.h"
extern const Unk_ContestSeqData data_DllContest_00014800;
extern "C" void sub_DllContest_00000190(u32, u32, u32);
extern "C" void sub_DllContest_00000238(void*, u16, void*);
extern "C" void sub_DllContest_0000A244(Unk_ContestStepTask*, int, u32, u32);
extern "C" u32 sub_DllContest_0000B4D8(Unk_DllContestUi*);
extern "C" int sub_DllContest_000001F0(void*);
extern "C" void sub_DllContest_000001F8(void*);
extern "C" void sub_DllContest_00000248(void*, void*, int);
extern "C" void* sub_DllContest_0000A0F4(Unk_ContestStepTarget*, u16, s32);
static __forceinline void Put(s32& d, const s32& v) { d = v; }
static __forceinline u8 Ord(const Unk_ContestStepOwner* o, s32 n) { const Unk_ContestStepOwner& r = *o; return r.m_CE9[n]; }
static inline void* GetStepString(Unk_ContestStepTarget* g, u16 id)
{
  sub_DllContest_00000238(g->m_C, id, g->m_18);
  return g->m_18;
}
static inline void PrintString(Unk_ContestStepTask* t, void* str) { sub_DllContest_00000248(t->m_7C, str, 0); }
//! DllContest:0x00008BE8 sub_DllContest_00008BE8
extern "C" int sub_DllContest_00008BE8(Unk_ContestStepTask* t)
{
  const s32& one = 1;
  switch (t->m_state) {
  case 0: {
    const u8* p = t->m_70;
    s32 id = t->m_14;
    u32 count = *p;
    if (count != 0) {
    const u32& last = 4;
    for (u32 i = 0; i < count; i++) {
      u32 n = Ord(t->m_68, last - i);
      u32 n_t42 = n;
      u32 n_t42_t98 = n_t42;
      const Unk_ContestStepEntry& e = t->m_74[n_t42_t98];
      const u32& flags = e.m_flags;
      if ((flags & 0x160) == 0) {
        s32 x = t->m_74[n].m_0;
        s32 sum = t->m_18 + id;
        if (sum > x) { id *= 2; t->m_4C = one; }
        else if (sum < x) { t->m_14 = 0; id = 0; }
        break;
      }
    } }
    sub_DllContest_0000A244(t, id + t->m_18, *p, t->m_20);
    t->m_state++;
    break; }
  case 1: {
    u32 mask = sub_DllContest_0000B4D8(t->m_6C);
    if ((t->m_84->GetMask() & mask) == 0) break;
    t->m_state++;
    break; }
  case 2: {
    if (t->m_4C != 0) {
      PrintString(t, GetStepString(t->m_80, 0x4F));
    } else if (t->m_14 != 0) {
      t->m_state = 0;
      return 1;
    } else {
      PrintString(t, GetStepString(t->m_80, 0x50));
    }
    t->m_state++;
    break; }
  case 3:
    if (sub_DllContest_000001F0(t->m_7C) != 0) break;
    sub_DllContest_000001F8(t->m_7C);
    t->m_state = 0;
    return 1;
  default:
    sub_DllContest_00000190(0, 0, 0);
    t->m_state = 0;
    return 1;
  }
  return 0;
}
